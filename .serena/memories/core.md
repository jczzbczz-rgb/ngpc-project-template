# Core: ngpc-project-template

Template for Neo Geo Pocket (Color) homebrew in C, built with Toshiba T900 toolchain (cc900). Based on Ivan Mackintosh's NGPC C Framework v0.4 (2003).

## Source map
- `main.c` — game entry (`void main()`), user code goes here. Ends in infinite `while(1){ WaitVsync(); }` loop (main must never return).
- `ngpc.h` — HW register defs + base typedefs (u8/u16/u32/s8/s16/s32, `bool`=u8).
- `carthdr.h` — cartridge header consts; included ONLY from main.c (defines globals → including twice = duplicate symbols). `CartTitle` must be exactly 12 chars, space-padded.
- `library.c/.h/.inc` — framework API (video/palette/tiles/sprites/sound/NeoTracker/bitmap/RTC/flash). `.inc` holds large data blocks. VBlank interrupt handler lives in library.c.
- `core/rom/flash.c/.h` — project-added save/load to cartridge flash (`InitFlash`, `SaveGame`, `LoadGame`, `existsGameData`), global `u32 gamedata[GAMEDATA_LEN]`.
- `ngpc.lcf` — linker map (RAM 0x4000 len 0x2C00, ROM 0x200000 len 2MB). Do not edit.
- `system.lib` — prebuilt system lib linked in.
- `samples/*.inc` — reference snippets (colors, music, z80), not built.
- `utils/NGPRomResize.py|.exe` — pads ROM to 2MB for flash carts.
- `install/*.zip` — T900 compiler binaries.
- `bin/` — build output (`main.ngc`).

## Invariants / gotchas
- Adding a new .c file: add its `.rel` to `OBJS` in `makefile` (and makefile_win/makefile_linux).
- Flash save offsets are hardcoded for 16Mb carts (offset 0x1FA000, block 0x21); 32Mb variant (0x3FA000, 0x44) is commented out in flash.c — both `SaveGame` asm and `existsGameData`/`LoadGame` pointers must change together.
- Save size is 1 flash page (256 bytes) = `GAMEDATA_LEN` (64) u32s; `gamedata[0]` is the `MAGIC_NB` marker. Enlarging `GAMEDATA_LEN` alone is NOT enough: `SaveGame` asm writes `rbc3,1` (1 page).
- `MAGIC_NB` is defined in library.c and used by flash.c as save-valid marker.
- `SaveGame` reads its arg via inline asm `(xsp+4)` — relies on cc900 calling convention; don't add params/locals before it without checking.

Further memories:
- toolchain, build pipeline, required tools: `mem:tech_stack`
- build/run/clean commands on Windows (cmd vs bash differences): `mem:suggested_commands`
- C style and framework naming: `mem:conventions`
- what to run when a change is done: `mem:task_completion`
