# Fiskespel

Ett litet fiskespel i C++ med [SFML 3](https://www.sfml-dev.org/), byggt i Visual Studio.

## Kom igång (Windows, Visual Studio 2022 eller senare)

1. Klona repot.
2. Ladda ner SFML till `external/SFML` genom att köra i PowerShell från repots rot:
   ```powershell
   powershell -ExecutionPolicy Bypass -File .\setup-sfml.ps1
   ```
   (Eller manuellt, se `external/README.md`.)
3. Öppna `Fiskespel.sln`, välj **x64** och **Debug**, och tryck **F5**.

Ett blått fönster med en orange "fisk" som simmar fram och tillbaka ska öppnas.

## Struktur

```
Fiskespel.sln / Fiskespel.vcxproj   Visual Studio-projektet (checkas in)
src/        .cpp-filer
include/    .h-filer
docs/       klassdiagram m.m.
external/   SFML (laddas ner lokalt, checkas inte in)
```

## Tips för att jobba två

- Lägg till nya filer via Visual Studio (*Add → New Item*) så att `.vcxproj` uppdateras, och pusha `.vcxproj` och `.vcxproj.filters` tillsammans med filerna.
- Om båda lagt till filer samtidigt blir det ofta en merge-konflikt i `.vcxproj`. Behåll då båda raderna.
- Använd samma SFML-version (3.1.0) och samma Visual Studio-version. Om Visual Studio frågar om att "Retarget" projektet, prata ihop er först så att ni inte ändrar `PlatformToolset` fram och tillbaka.
