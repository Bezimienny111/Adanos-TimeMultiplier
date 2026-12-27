# Adanos TimeMultiplier 0.1.1

[Polski](#polski) · [English](#english)

## Polski

[**← Wróć do centrum pobierania**](https://github.com/Bezimienny111/Adanos-Core/blob/main/DOWNLOADS.md#polski)

[**🐞 Zgłoś błąd na Discordzie**](https://discord.gg/hP2g4MQS5T) · Podaj nazwę wtyczki i numery wersji gry, Core oraz wtyczki. Opisz, jak odtworzyć problem.

W **F6** kliknij **Auto**, **PL** lub **EN** w nagłówku dowolnej zakładki. Core 0.1.21 od razu zmieni język wtyczek i zapisze wybór w `AdanosCore.ini`. Tryb Auto korzysta z języka tekstów gry.

Wymagane są **Adanos Core 0.1.0** z API 1 i Adanos 1.3.1 (1e5bb572) na Windows x64. ReShade instalujesz raz z Core. Pozostałe moduły są opcjonalne.

## Instalacja i obsługa

Przy zamkniętej grze rozpakuj wydanie ZIP obok `adanos.exe`. Sprawdź obecność `AdanosPlugins\TimeMultiplier.dll`. Ustawienia otworzysz klawiszem **F6**. Zmiany trafiają do `TimeMultiplier.ini` obok pliku gry. Wzór `.ini.example` można zostawić bez zmian.

**Ctrl + =** domyślnie przełącza tempo. W F6 ustawisz własny skrót oraz jedną wartość z zakresu ×1,1–×2,0. Gra rozpoczyna sesję z ×1. Poprzednie ustawienia skrótu i wartości są odczytywane z sekcji Time w VobLocator.ini, jeśli brakuje nowych ustawień.

Wtyczka zmienia zegar symulacji w obsługiwanej wersji gry. Korzystaj z zapisu testowego. Sprawdź walkę, dialogi i wczytanie gry. Wtyczka działa bez licznika FPS.

Przy generowaniu klatek użyj **Core 0.1.12** lub nowszego. Core automatycznie wybiera dodatkowy sposób obsługi skrótu i zegara na wątku gry. Bieżący tryb i mnożnik po zmianie znajdziesz w `AdanosPlugins.log` pod hasłem `TimeMultiplier`.

Aby wyłączyć wtyczkę, po zamknięciu gry dodaj końcówkę `.off` do nazwy DLL. W razie problemów sprawdź wpis TimeMultiplier w `AdanosPlugins.log`.

## Budowanie

Pobierz SDK z wydania Core 0.1.21 albo umieść repozytorium Adanos-Core obok tego projektu. W PowerShell uruchom `.\build.ps1` lub `.\release.ps1`. Jeżeli używasz rozpakowanego SDK, dodaj `-Sdk 'ścieżka\sdk'`. Wymagany jest MSVC 2022 x64 z Windows SDK. Paczka trafia do `dist`.

[**← Wróć do centrum pobierania**](https://github.com/Bezimienny111/Adanos-Core/blob/main/DOWNLOADS.md#polski)

## English

[**← Back to the download center**](https://github.com/Bezimienny111/Adanos-Core/blob/main/DOWNLOADS.md#english)

[**🐞 Report a bug on Discord**](https://discord.gg/hP2g4MQS5T) · Include your Adanos and Core versions, the plugin name and version, and steps to reproduce the issue.

Close the game. Install [Adanos Core 0.1.23](https://github.com/Bezimienny111/Adanos-Core) with compatible ReShade on Adanos 1.3.1 (1e5bb572), Windows x64. Keep any existing ReShade files. Place `AdanosPlugins/TimeMultiplier.dll` in the folder containing `adanos.exe` and start the game normally. F6 saves changes to `TimeMultiplier.ini` beside the executable.

In **F6**, click **Auto**, **PL** or **EN** at the top of any tab. Core switches the plugin language immediately and saves your choice in `AdanosCore.ini`. Auto follows the game text language.

Press **Ctrl + =** to toggle between normal speed and the chosen multiplier. In **F6 → Time** choose a multiplier from ×1.1 to ×2.0. Select the hotkey row and press the desired combination. **Esc** cancels binding. Each session starts at ×1.

Core automatically handles frame generation. Look for `TimeMultiplier` in `AdanosPlugins.log` to check the selected multiplier and the active update path. If installed, the FPS plugin also shows the active multiplier.

To disable the plugin, close the game and append `.off` to the DLL name. For a source build, place the Adanos-Core repository beside this project and run `.\build.ps1` with Visual Studio 2022 x64 C++ tools and the Windows SDK installed.

[**← Back to the download center**](https://github.com/Bezimienny111/Adanos-Core/blob/main/DOWNLOADS.md#english)

## Licencja / License

Własny kod projektu udostępniamy na [Mozilla Public License 2.0](https://github.com/Bezimienny111/Adanos-TimeMultiplier/blob/main/LICENSE). [Kod źródłowy](https://github.com/Bezimienny111/Adanos-TimeMultiplier) jest dostępny na GitHubie. Wybierz tag zgodny z numerem wydania.

Original project code is licensed under the [Mozilla Public License 2.0](https://github.com/Bezimienny111/Adanos-TimeMultiplier/blob/main/LICENSE). Get the [source code](https://github.com/Bezimienny111/Adanos-TimeMultiplier) from the tag matching your release.
