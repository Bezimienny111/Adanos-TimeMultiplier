// SPDX-License-Identifier: MPL-2.0
#include "Plugin.h"
#include "TimeMultiplier.h"

using namespace adanos;

static unsigned update(FpsSettings& settings) {
    static adanos::TimeMultiplier multiplier;
    HWND game=GetActiveWindow();
    if (!game || GetWindowThreadProcessId(game,nullptr)!=GetCurrentThreadId()) return 10;
    const bool active=game==GetForegroundWindow() && !IsIconic(game);
    auto down=[](int key){return (GetAsyncKeyState(key)&0x8000)!=0;};
    unsigned key=settings.shortcut.load();
    bool pressed=down(key&255) &&
        adanos::modifiers(down(VK_CONTROL),down(VK_SHIFT),down(VK_MENU))==(key&~255u);
    auto now=std::chrono::duration_cast<std::chrono::nanoseconds>(
        std::chrono::steady_clock::now().time_since_epoch()).count();
    return multiplier.frame(active ? game : nullptr,now,settings,pressed);
}

extern "C" __declspec(dllexport) const PluginV1* GetAdanosPluginV1() {
    static const PluginV1 api{.tab=TimeTab,.time=update};
    return &api;
}
