// SPDX-License-Identifier: MPL-2.0
#pragma once

#include "Reader.h"
#include "FpsSettings.h"

namespace adanos {

// Adanos 1.3.1 GameSimulation::start advances by fixed ticks up to now - epoch.
// Only the game window thread may borrow the clock, and only under its own lock.
class TimeMultiplier {
    Reader reader{GetCurrentProcess()};
    uintptr_t simulation{},clock{};
    int64_t previous{};
    bool held=false;
    unsigned lastRate=10;

    static bool validClock(const MenuState& state) {
        uintptr_t thread{};
        MEMORY_BASIC_INFORMATION region{};
        if (state.clock%8 || state.clock>=(1ull<<47) ||
            !ReadProcessMemory(GetCurrentProcess(),reinterpret_cast<void*>(state.simulation+profile::simulation::thread),
                               &thread,sizeof(thread),nullptr) || !thread) return false;
        auto base=reinterpret_cast<void*>(state.clock);
        return VirtualQuery(base,&region,sizeof(region)) && region.State==MEM_COMMIT &&
            region.Protect==PAGE_READWRITE && region.Type==MEM_PRIVATE &&
            state.clock+profile::clock::stopping+1<=uintptr_t(region.BaseAddress)+region.RegionSize;
    }

public:
    unsigned frame(HWND game,int64_t now,FpsSettings& settings,bool toggle) {
        bool pressed=toggle && !held;
        held=toggle;
        if ((!settings.active && !pressed) || !game ||
            GetWindowThreadProcessId(game,nullptr)!=GetCurrentThreadId()) {
            previous=0;
            return 10;
        }
        auto state=reader.menuState(game);
        if (!state.canToggle || state.page || state.paused) {
            previous=0;
            return 10;
        }
        if (state.simulation!=simulation || state.clock!=clock) {
            if (simulation) settings.active=0;
            simulation=state.simulation;
            clock=state.clock;
            previous=0;
        }
        if (pressed) settings.active.fetch_xor(1);
        if (!settings.active || !validClock(state)) {
            settings.active=0;
            previous=0;
            return 10;
        }
        unsigned rate=settings.rate.load();
        auto delta=now-previous;
        bool skip=!previous || delta<=0 || delta>100000000 || rate!=lastRate;
        previous=now;
        lastRate=rate;
        if (skip) return rate;
        auto lock=reinterpret_cast<PSRWLOCK>(clock+profile::clock::mutex);
        if (TryAcquireSRWLockExclusive(lock)) {
            if (!*reinterpret_cast<const uint8_t*>(clock+profile::clock::paused) &&
                !*reinterpret_cast<const uint8_t*>(clock+profile::clock::stopping)) {
                int64_t epoch;
                auto origin=reinterpret_cast<void*>(clock+profile::clock::epoch);
                std::memcpy(&epoch,origin,sizeof(epoch));
                if (epoch>INT64_MIN+delta) {
                    epoch-=delta*(rate-10)/10;
                    std::memcpy(origin,&epoch,sizeof(epoch));
                }
            }
            ReleaseSRWLockExclusive(lock);
        }
        return rate;
    }
};

} // namespace adanos
