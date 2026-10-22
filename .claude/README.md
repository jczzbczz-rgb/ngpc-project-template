# .claude - NGP/NGPC Game Development Context

This directory contains all the specialized Claude configuration to help you develop video games for **SNK Neo Geo Pocket** and **Neo Geo Pocket Color**.

## Structure

```
.claude/
├── instructions.md              # Main instructions for Claude
├── README.md                    # This file
├── PROJECT_REFERENCE.md         # Quick project reference
└── skills/                      # Specialized skills
    ├── ngp-technical-docs/      # NGP/NGPC hardware and architecture
    ├── framework-and-libraries/ # Project framework APIs
    ├── game-development/        # Game development patterns
    └── debugging-compilation/   # Build, debugging, optimization
```

## How to Use

### Main Instructions

The **automatic instructions** in `instructions.md` are always loaded when you use Claude in this project. They define:

- Your role as a specialized NGP/NGPC agent
- How to respond to different types of requests
- What resources are available
- Important prohibitions and limitations

### Specialized Skills

**Skills** are commands you can invoke with `/` in the chat:

1. **NGP Technical Docs** (Technical Documentation)
   - Use when you need information about hardware, memory, CPU
   - Example: "What's the memory architecture?" or "How do interrupts work?"

2. **Framework & Libraries** (Framework and Libraries)
   - Use when working with `library.h`, `library.c` and project APIs
   - Example: "How do I draw a sprite?" or "What input functions are available?"

3. **Game Development** (Game Development)
   - Use when designing or implementing game mechanics
   - Example: "How do I implement collision detection?" or "Game loop structure"

4. **Debugging & Compilation** (Compilation and Debugging)
   - Use when you have build errors or performance issues
   - Example: "My ROM is too large" or "Compilation error"

## Official Documentation

Official technical documentation should be placed in:

```
official-docs/
├── hardware/                 # Datasheets, registers, architecture
├── graphics/                 # Graphics ASIC, sprites, palettes
├── sound/                    # Audio specifications
├── memory-map/              # Memory map
├── cartridge/               # ROM format, banks
└── ...                      # Other relevant documents
```

**Location**: `official-docs/` in the project root

### Why This Location

- ✅ Clear separation from source code
- ✅ Easy access for Claude (same project directory)
- ✅ Standard convention for technical documentation
- ✅ Doesn't interfere with build
- ✅ Easy to sync in repository

### How to Organize official-docs

**Option 1: By Topic** (Recommended)

```
official-docs/
├── CPU_Z80.md              # CPU specs, instruction set
├── GRAPHICS_ASIC.md        # Sprite engine, palette
├── MEMORY_MAP.md           # RAM, VRAM, ROM layout
├── CARTRIDGE_FORMAT.md     # ROM structure, headers
├── SOUND_APU.md           # Audio specifications
├── TIMING.md              # CPU cycles, frame timing
└── images/                # Screenshots of datasheets, diagrams
```

**Option 2: Folder Structure**

```
official-docs/
├── hardware/
│   ├── cpu.md
│   ├── memory.md
│   └── cartridge.md
├── graphics/
│   ├── asic-overview.md
│   └── sprite-specs.md
├── sound/
│   └── apu-specs.md
└── images/
    ├── block-diagram.png
    ├── memory-map.png
    └── ...
```

**Recommendation**: Use Option 1 to start - simpler, easier to search in Claude.

## Quick Project Reference

See [PROJECT_REFERENCE.md](PROJECT_REFERENCE.md) for:

- Directory structure
- Key files and what they do
- How to compile
- Code conventions

## How Claude Accesses Information

1. **General Instructions**: Always loaded from `copilot-instructions.md`
2. **Project Context**: Reads files when needed (main.c, library.h, README.md)
3. **Official Documentation**: Accesses `official-docs/` when asked about hardware
4. **Specialized Skills**: Invoked when relevant to your question

## Typical Workflow

### Scenario 1: Implement New Game Mechanic

```
You: I want to implement sprite collision detection
Claude: (Reads copilot-instructions + game-development skill)
→ Provides optimized patterns for NGP
```

### Scenario 2: Compilation Error

```
You: [Paste compilation error]
Claude: (Reads debugging-compilation skill + error)
→ Diagnoses and provides solution
```

### Scenario 3: Hardware Question

```
You: How much VRAM do I have for sprites?
Claude: (Reads ngp-technical-docs skill + official-docs/)
→ Responds with exact NGP specifications
```

## Updating Configuration

If you need to:

- **Add more skills**: Create folder in `skills/` with `SKILL.md`
- **Change instructions**: Edit `copilot-instructions.md`
- **Add documentation**: Place in `official-docs/`

## Tips

💡 **Claude has full context**: When you talk with Claude in this project, it remembers this is for NGP/NGPC and has all these skills available

💡 **Be specific**: "I have an error in compile.bat" is better than "something isn't working"

💡 **Use references**: If Claude cites `official-docs/`, it knows where to look

💡 **Combine skills**: One request can combine multiple skills (e.g., "Optimize this sprite code" = framework + debugging)

---

**Created**: 2026-10-22  
**Project**: NGP Template for Game Development  
**Consoles**: Neo Geo Pocket & Neo Geo Pocket Color
