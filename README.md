# Adanos TimeMultiplier

Wymagane są **Adanos Core 0.1.0** z API 1 i Adanos 1.3.1 (1e5bb572) na Windows x64. ReShade instalujesz raz z Core. Pozostałe moduły są opcjonalne.

## Instalacja i obsługa

Przy zamkniętej grze rozpakuj wydanie ZIP obok `adanos.exe`. Sprawdź obecność `AdanosPlugins\TimeMultiplier.dll`. Ustawienia otworzysz klawiszem **F6**. Zmiany trafiają do `TimeMultiplier.ini` obok pliku gry. Wzór `.ini.example` można zostawić bez zmian.

**Ctrl + =** domyślnie przełącza tempo. W F6 ustawisz własny skrót oraz jedną wartość z zakresu ×1,1–×2,0. Gra rozpoczyna sesję z ×1. Poprzednie ustawienia skrótu i wartości są odczytywane z sekcji Time w VobLocator.ini, jeśli brakuje nowych ustawień.

Wtyczka zmienia zegar symulacji w obsługiwanej wersji gry. Korzystaj z zapisu testowego. Sprawdź walkę, dialogi i wczytanie gry. Wtyczka działa bez licznika FPS.

Aby wyłączyć wtyczkę, po zamknięciu gry dodaj końcówkę `.off` do nazwy DLL. W razie problemów sprawdź wpis TimeMultiplier w `AdanosPlugins.log`.

## Budowanie

Pobierz SDK z wydania Core 0.1.0 albo umieść repozytorium Adanos-Core obok tego projektu. W PowerShell uruchom `.\build.ps1` lub `.\release.ps1`. Jeżeli używasz rozpakowanego SDK, dodaj `-Sdk 'ścieżka\sdk'`. Wymagany jest MSVC 2022 x64 z Windows SDK. Paczka trafia do `dist`.
