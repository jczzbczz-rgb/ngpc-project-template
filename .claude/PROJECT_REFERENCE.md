# NGP Template - Project Reference

## Quick Facts

- **Project**: Neo Geo Pocket (NGP) / Pocket Color (NGPC) Game Template
- **Language**: C (compiled to Z80 assembly)
- **Target Hardware**: SNK NGP/NGPC 6.144 MHz Z80 CPU, 64KB RAM
- **Build System**: Batch scripts (Windows), Makefile (Linux/Mac)
- **Main Entry**: `main.c`
- **Framework**: `library.h` / `library.c` with C abstractions

## Directory Structure

```
ngp-template/
├── main.c                  # Entry point for game/application
├── library.c               # Framework implementation
├── library.h               # Framework API (main header)
├── library.inc             # Assembly includes
├── library.rel             # Pre-compiled framework object
├── carthdr.h               # Cartridge ROM header template
├── colors.h                # Color palette definitions
├── COLORS.md               # Documentation on color system
├── ngpc.h                  # NGP/NGPC specific definitions
├── ngpc.lcf                # Linker configuration (CRITICAL)
├── README.md               # Project README
├── compile.bat             # Build script (Windows)
├── build.bat               # Alternative build script
├── build.sh                # Build script (Linux/Mac)
├── makefile                # Build rules (Windows)
├── makefile_linux          # Build rules (Linux/Mac)
├──
├── bin/                    # Build artifacts
│   ├── main.abs            # Absolute binary
│   ├── main.ngc            # NGP Cartridge ROM (final output!)
│   ├── main.rel            # Compiled object file
│   └── main.s24            # Motorola S-record (debug)
├──
├── core/                   # Core framework code (optional)
│   └── rom/
│       ├── flash.c         # Flash/save system
│       └── flash.h
├──
├── samples/                # Code examples
│   ├── _colors.inc         # Color palette example
│   ├── _music.inc          # Music/sound example
│   └── _z80.inc            # Z80 assembly example
├──
├── install/                # Installation/distribution files
├──
├── utils/                  # Utility scripts
│   └── NGPRomResize.py     # Analyze ROM structure
├──
└── official-docs/          # 📍 PLACE YOUR DOCUMENTATION HERE
    └── (Your technical docs, datasheets, memory maps, etc.)
```

## Key Files Explained

| File          | Purpose                    | When to Edit                 |
| ------------- | -------------------------- | ---------------------------- |
| `main.c`      | Your game code entry point | Always - main game loop here |
| `library.h`   | Framework API reference    | Rarely - reference only      |
| `library.c`   | Framework implementation   | When extending framework     |
| `ngpc.lcf`    | Linker configuration       | When changing memory layout  |
| `carthdr.h`   | ROM header (title, etc.)   | When publishing ROM          |
| `ngpc.h`      | Hardware definitions       | Reference only               |
| `compile.bat` | Build script               | When build fails             |

## Build Process

### Automatic (Recommended)

```bash
# Windows
compile.bat

# Linux/Mac
./build.sh
# or
make -f makefile_linux
```

### Output

- Success: `bin/main.ngc` (ready for emulator or hardware!)
- Check: `bin/main.rel` (object file), `bin/main.abs` (binary)

### Compilation Flow

```
main.c + library.c → Compile to .rel (object files)
                  ↓
         Link with ngpc.lcf → .abs (binary)
                  ↓
         Cartridge format → main.ngc (ROM)
```

## Hardware Constraints

### Memory

- **Total RAM**: 64KB
  - 16KB: Work RAM (typical game data)
  - 48KB: Additional RAM
- **ROM Size**: Limited by cartridge (typically 32MB theoretical max)
  - Optimize for actual game needs
- **VRAM**: Part of ASIC (sprite/tile data storage)

### CPU

- **Speed**: 6.144 MHz Z80
- **Performance**: Very limited
  - Optimize hot loops
  - Avoid expensive operations in main loop
  - Pre-compute when possible

### Graphics

- **Resolution**: 160×144 pixels
- **Colors**: 256-color palette (NGP) or Full color (NGPC)
- **Sprites**: Engine support (check documentation)
- **Refresh Rate**: 60 Hz

### Sound

- **Audio Chip**: Built-in (check official-docs for specs)
- **Music**: Pre-composed (check samples for integration)

## Common Operations

### Compile

```bash
compile.bat              # Full build
make -f makefile         # Makefile (Windows)
make -f makefile_linux   # Makefile (Linux)
```

### Test (Emulator)

```bash
# Copy bin/main.ngc to your emulator
# Run in MAME, Mednafen, or other NGP emulator
```

### Optimize ROM Size

```bash
python utils/NGPRomResize.py bin/main.ngc
# See what's using space
```

### Debug

- Add printf-like output (if supported by framework)
- Use emulator frame-by-frame stepping
- Inspect VRAM/RAM state in emulator

## C Coding Conventions

- **Avoid**: `malloc()`, `free()`, complex STL
- **Use**: Fixed-size arrays, pre-allocated pools
- **Style**: K&R or similar (check existing code)
- **Comments**: Explain WHY, not WHAT
- **Optimization**: Profile first, optimize second

## Framework Examples

See `samples/` directory:

- `_colors.inc`: How to set up palettes
- `_music.inc`: How to integrate music
- `_z80.inc`: When you need raw assembly

## Troubleshooting

### Build Fails

1. Check `compile.bat` output carefully
2. Verify ngpc.lcf path is correct
3. Ensure `library.rel` exists in bin/
4. Check for undefined references

### ROM Too Large

1. Compress assets (images, music)
2. Remove unused code
3. Inline small functions strategically
4. Use `NGPRomResize.py` to analyze

### Game Runs Slow

1. Profile actual hardware/emulator
2. Optimize update loop (collision, input)
3. Cache frequently accessed data
4. Inline critical functions (if needed)

## Resources in Project

- **README.md**: High-level overview
- **COLORS.md**: Color system documentation
- **samples/**: Working code examples
- **official-docs/**: Technical specifications (YOUR DOCS HERE)

## Getting Started

1. Copy and modify `main.c` for your game
2. Use `library.h` functions for graphics/input
3. Maintain main game loop structure
4. Compile with `compile.bat`
5. Test in emulator with `bin/main.ngc`
6. Iterate!

## Next Steps

- [ ] Place technical docs in `official-docs/`
- [ ] Study `main.c` and `library.h` to understand framework
- [ ] Run `compile.bat` to verify everything works
- [ ] Start with simple game (sprite movement, input)
- [ ] Gradually add complexity

---

**Template Version**: Latest  
**Last Updated**: 2026-10-22  
**Ready to Code**: ✅ Just add your game logic to `main.c`!
