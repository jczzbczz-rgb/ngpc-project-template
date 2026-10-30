# Conventions

- Types: use `u8/u16/u32/s8/s16/s32` from ngpc.h, rather than bare `int`/`char`.
- Framework API: PascalCase functions (`SetPalette`, `PrintString`, `WaitVsync`); project-added code mostly PascalCase too (`SaveGame`, `LoadGame`), exception `existsGameData` (camelCase).
- Constants/macros: UPPER_SNAKE (`P1_PAL1`, `SCR_1_PLANE`, `MAGIC_NB`).
- Colors via `RGB(r,g,b)` macro, 0–15 per channel.
- Headers: header-only decls + `extern` for globals; no include guards in most headers (avoid multiple inclusion).
- Comments: mix of Spanish (project-added code) and English (framework). Block `/** ... */` above functions in project code.
- `#if 1 // header files ... #endif` and `/* #region */` used as editor folding markers.
- Declare locals at top of function (C89 style, as existing code does); cc900 is an old compiler — avoid C99 features.
