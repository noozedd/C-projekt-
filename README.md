# Fiskespel

Ett litet fiskespel i C++ med [SFML 3](https://www.sfml-dev.org/), byggt i Visual Studio (Windows) eller med CMake (Mac).

## Kom igång (Windows, Visual Studio 2022 eller senare)

1. Klona repot.
2. Ladda ner SFML till `external/SFML` genom att köra i PowerShell från repots rot:
   ```powershell
   powershell -ExecutionPolicy Bypass -File .\setup-sfml.ps1
   ```
   (Eller manuellt, se `external/README.md`.)
3. Öppna `Fiskespel.sln`, välj **x64** och **Debug**, och tryck **F5**.

Ett blått fönster med en orange "fisk" som simmar fram och tillbaka ska öppnas.

## Kom igång (Mac)

Visual Studio-filerna (`.sln`/`.vcxproj`) fungerar inte på Mac. Där bygger man i stället med **CMake** via `CMakeLists.txt`. SFML 3.1.0 laddas ner och byggs automatiskt första gången, så du behöver inte installera SFML själv.

Installera en gång (i Terminal):

```bash
xcode-select --install      # kompilator (Apple Clang)
brew install cmake          # kräver Homebrew, se https://brew.sh
```

Bygg och kör från repots rot:

```bash
cmake -S . -B build
cmake --build build
./build/Fiskespel
```

Första bygget tar några minuter eftersom SFML byggs. Efter det går det snabbt.

**Editor:** VS Code med tillägget *CMake Tools* (öppna repomappen, välj en "kit" med Clang, tryck på Build/Run i statusraden), eller CLion (öppna mappen, den hittar `CMakeLists.txt` själv).

## Struktur

```
Fiskespel.sln / Fiskespel.vcxproj   Visual Studio-projektet (Windows)
CMakeLists.txt                      CMake-projektet (Mac)
src/        .cpp-filer
include/    .h-filer
docs/       klassdiagram m.m.
external/   SFML (laddas ner lokalt, checkas inte in)
```

## Tips för att jobba ihop

- Lägg till nya filer via Visual Studio (*Add → New Item*) så att `.vcxproj` uppdateras, och pusha `.vcxproj` och `.vcxproj.filters` tillsammans med filerna.
- Om båda lagt till filer samtidigt blir det ofta en merge-konflikt i `.vcxproj`. Behåll då båda raderna.
- Använd samma SFML-version (3.1.0) och samma Visual Studio-version. Om Visual Studio frågar om att "Retarget" projektet, prata ihop er först så att ni inte ändrar `PlatformToolset` fram och tillbaka.
- **När ni lägger till en ny `.cpp`-fil:** lägg till den både i Visual Studio (som ovan) och i listan i `add_executable(...)` i `CMakeLists.txt`. Annars bygger det på Windows men inte på Mac (eller tvärtom). `.h`-filer i `include/` behöver inte läggas till i `CMakeLists.txt`.
- Mappen `build/` skapas av CMake och checkas inte in.
