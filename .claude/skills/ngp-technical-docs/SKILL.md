---
name: ngp-technical-docs
description: "Use when: understanding NGP/NGPC hardware architecture, memory layout, CPU (Z80) specifications, graphics system (ASIC), sound capabilities, or any low-level technical question about the console. Provides access to official documentation, datasheets, and technical references."
---

# NGP Technical Documentation Skill

## Overview

This skill provides comprehensive access to the technical specifications of SNK Neo Geo Pocket and Neo Geo Pocket Color consoles, including:

- **Hardware Architecture**: CPU (Zilog Z80), memory layout, I/O ports
- **Graphics System**: Sprite engine, background layers, color modes
- **Sound System**: Audio chip specifications, music/SFX capabilities
- **Power & Cartridge**: Battery system, ROM format, cart interface
- **Registers & Memory Map**: Complete register documentation, memory addresses
- **Datasheets**: ASIC, firmware, pinouts

## When to Use This Skill

- **Understanding Hardware Limits**: RAM capacity, CPU speed, graphics capabilities
- **Hardware Deep Dives**: Register access, I/O operations, timing
- **Optimization Decisions**: Based on actual hardware constraints
- **Debugging Hardware Issues**: Display glitches, memory access patterns
- **Architecture Questions**: How components interact at the hardware level

## Documentation Location

Official documentation is located in `official-docs/` with:

- Markdown technical references
- Hardware datasheets (images & text)
- Architecture diagrams
- Register maps
- Timing specifications

## How to Use

When you need technical hardware information:

1. Specify what you want to know (e.g., "sprite VRAM layout", "interrupt timing")
2. I'll search `official-docs/` for the relevant documentation
3. Provide you with precise specifications
4. Explain limitations and implications for code design

## Key Concepts Covered

- **CPU**: Z80 @ 6.144 MHz
- **RAM**: 64KB total (16KB + 48KB sections)
- **VRAM**: Sprite and tile memory configuration
- **Resolution**: 160×144 pixels (NGP), palette modes
- **Cartridge**: ROM banking, save data structure
- **Power**: Battery life considerations for code optimization

## Example Queries

- "How much VRAM is available for sprites?"
- "What's the memory map layout?"
- "How do interrupts work on NGP?"
- "What are the sprite size limitations?"
- "How does the graphics ASIC handle layering?"

---

**Pro Tip**: Reference this skill when making architectural decisions that could impact performance or memory usage. Hardware limitations should inform design choices.
