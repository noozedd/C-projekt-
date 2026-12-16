# external

Här ligger tredjepartsbibliotek. `external/SFML/` checkas **inte** in i git (se `.gitignore`).

Kör `setup-sfml.ps1` i repots rot så hamnar SFML 3.1.0 (Visual C++ 17, 64-bit) här:

```
external/SFML/include/   <- headers
external/SFML/lib/       <- sfml-graphics.lib m.fl.
external/SFML/bin/       <- DLL:er (kopieras automatiskt till x64/Debug eller x64/Release vid bygge)
```

Vill ni hellre ladda ner manuellt: hämta `SFML-3.1.0-windows-vc17-64-bit.zip` från
https://github.com/SFML/SFML/releases/tag/3.1.0 och lägg innehållet i mappen `SFML-3.1.0` här som `external/SFML`.
