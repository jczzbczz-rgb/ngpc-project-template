---
name: debugging-compilation
description: "Use when: debugging compilation errors, optimizing ROM size, profiling performance, understanding compiler warnings, fixing hardware issues, using emulator/debugger tools, optimizing build times, or troubleshooting the build pipeline."
---

# Debugging & Compilation Skill

## Overview

This skill covers the **complete build and debug pipeline** for NGP/NGPC development:

- **Build System**: `compile.bat`, Makefile, ngpc.lcf linker config
- **Compiler Toolchain**: Z80 compiler, assembler, linker
- **Error Resolution**: Common compilation errors and fixes
- **Optimization**: ROM size reduction, code optimization techniques
- **Debugging**: Emulator usage, hardware testing, inspection tools
- **Build Artifacts**: Understanding .rel, .obj, .ngc, .abs files
- **Performance Profiling**: Identifying bottlenecks in game code

## When to Use This Skill

- **Compilation Errors**: Understanding and fixing compiler/linker errors
- **ROM Size**: Reducing final binary size (critical for NGP cartridges)
- **Performance Issues**: Game runs too slowly, frame drops
- **Build Problems**: Build fails, missing dependencies, linker issues
- **Optimization**: Reducing memory usage, improving execution speed
- **Debugging**: Using emulator, inspecting state, hardware testing
- **Toolchain Questions**: How the build pipeline works

## Build System Components

### Entry Points

- **compile.bat**: Windows batch script to build
- **build.sh**: Linux/macOS shell script
- **makefile / makefile_linux**: Makefile for detailed control

### Configuration Files

- **ngpc.lcf**: Linker configuration file
- **carthdr.h**: Cartridge header (ROM info, title, etc.)

### Artifacts

- **bin/main.rel**: Object file
- **bin/main.abs**: Absolute (binary) file
- **bin/main.ngc**: NGP Cartridge ROM (final output)
- **bin/main.s24**: Motorola S-record (debug info)

## Common Build Errors & Solutions

### Linker Errors

```
Undefined reference to '_function_name'
→ Likely missing library.rel in link step
→ Check ngpc.lcf for library path
```

### Memory Issues

```
Code/data doesn't fit in memory
→ ROM is too large
→ Use ROM compression techniques
→ Review asset sizes
→ Inline small functions
```

### Optimization Errors

```
Function too large to inline
→ Break into smaller functions
→ Remove optimization flags for specific file
```

## ROM Size Optimization

### Strategies

1. **Code Compression**: Use more efficient algorithms
2. **Asset Compression**: Compress graphics/music data
3. **Code Generation**: Use scripts to generate look-up tables
4. **Function Inlining**: Only inline performance-critical small functions
5. **Linker Strip**: Remove unused sections with -Wl,--gc-sections

### Tools

- **NGPRomResize.py**: Utility for analyzing ROM structure
- `nm` or similar to see symbol table
- Disassembler to review generated code

## Debugging Approaches

### Emulator Debugging

- Run .ngc file in emulator (e.g., MAME, Mednafen)
- Visual inspection of graphics
- Frame-by-frame stepping (if emulator supports it)
- Performance monitoring

### Hardware Testing

- Actual NGP/NGPC device testing
- Save game inspection
- Battery/power behavior
- Sound output verification

### Inspection Techniques

- Add `printf`-like debug output (if available)
- Inspect memory at runtime
- Trace function calls
- Monitor register state (Z80 debugger)

## Performance Profiling

### Identifying Bottlenecks

1. Profile actual .ngc on emulator/hardware
2. Find hot loops (most executed code)
3. Measure per-frame timing budget
4. Focus optimization on hot paths

### Optimization Targets

- **Update Loop**: Game logic, collision detection
- **Render Loop**: Sprite updates, palette changes
- **Interrupt Handlers**: Timing-critical sections

## How to Use This Skill

When encountering build/debug issues:

1. **Compilation Error**: Post error message, get diagnosis and fix
2. **ROM Size**: Analyze current size, suggest reduction strategies
3. **Performance**: Profile bottleneck, recommend optimization
4. **Build Help**: Explain build process steps
5. **Toolchain**: Answer questions about compiler/linker behavior

## Example Queries

- "I'm getting an undefined reference error, how do I fix it?"
- "My ROM is too large, what can I do?"
- "How do I use the Makefile directly?"
- "What should I check if the game runs slow?"
- "How do I inspect what's in the ROM?"
- "Can I debug code execution on emulator?"
- "My build times are slow, any tips?"
- "What does the linker configuration file do?"

## Build Process Overview

```
main.c + library.h/library.c
    ↓
Z80 Compiler (compiles to object files .rel)
    ↓
Assembler (assembles .asm to .obj)
    ↓
Linker (ngpc.lcf directs linking)
    ↓
.abs (absolute binary)
    ↓
Cartridge formatter → .ngc (NGP cartridge ROM)
    ↓
Ready for emulator or hardware
```

## Useful Tools

- **SDCC**: Z80 C compiler (likely what's used)
- **Linker/Assembler**: As above
- **Emulator**: MAME with NGP support, Mednafen
- **hex/binary tools**: For ROM inspection
- **NGPRomResize.py**: Project's utility script

---

**Pro Tip**: Keep `compile.bat` output redirected to a log file for detailed error analysis. Use incremental compilation (`make` vs. `make clean`) during active development.
