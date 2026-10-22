---
name: claude-skills-manifest
description: "Manifest of available Claude skills for NGP/NGPC game development. This documents all skills available in the .claude/skills/ directory."
---

# Claude Skills Manifest

## Available Skills

This project includes 4 specialized skills for NGP/NGPC game development. Each skill provides focused assistance for specific tasks.

### 1. NGP Technical Docs

**Path**: `.claude/skills/ngp-technical-docs/SKILL.md`

**When to use**:

- Understanding NGP/NGPC hardware architecture
- Questions about CPU (Z80), memory, graphics ASIC
- Hardware specifications and limitations
- Low-level register access
- Cartridge and power system details

**Resources accessed**:

- `official-docs/` - Technical specifications
- `ngpc.h` - Hardware definitions in code

**Example queries**:

- "What's the memory layout of NGP?"
- "How much VRAM for sprites?"
- "How do interrupts work?"
- "What are the graphics system capabilities?"

---

### 2. Framework & Libraries

**Path**: `.claude/skills/framework-and-libraries/SKILL.md`

**When to use**:

- Working with `library.h` / `library.c` APIs
- Looking up function signatures
- Understanding code patterns in the framework
- Implementing features using provided abstractions
- Debugging library-related issues

**Resources accessed**:

- `library.h` - Main API header
- `library.c` - Implementation
- `library.inc` - Assembly includes
- `samples/` - Code examples
- `main.c` - Usage patterns

**Example queries**:

- "How do I draw a sprite?"
- "What functions are available for graphics?"
- "How do I read button input?"
- "How is the framework initialized?"
- "Show me how to use this library function"

---

### 3. Game Development

**Path**: `.claude/skills/game-development/SKILL.md`

**When to use**:

- Game architecture and design patterns
- Implementing game loop
- Managing sprites and game objects
- Collision detection and physics
- Game states (menu, play, pause)
- Performance optimization for gameplay
- Animation and timing systems

**Resources accessed**:

- `main.c` - Game structure example
- `samples/` - Implementation patterns
- Hardware constraints (from ngp-technical-docs)

**Example queries**:

- "How should I structure my game loop?"
- "What's a good way to handle sprites?"
- "How do I implement collision detection?"
- "How do I optimize sprite rendering?"
- "What's the best game state architecture?"

---

### 4. Debugging & Compilation

**Path**: `.claude/skills/debugging-compilation/SKILL.md`

**When to use**:

- Compilation errors and fixes
- ROM size optimization
- Performance profiling
- Build system issues (compile.bat, makefile)
- Linker configuration
- Emulator debugging
- Understanding build artifacts

**Resources accessed**:

- `compile.bat` / `build.sh` - Build scripts
- `ngpc.lcf` - Linker configuration
- `bin/` directory - Artifacts and outputs
- `utils/NGPRomResize.py` - Analysis tools
- `makefile` / `makefile_linux` - Build rules

**Example queries**:

- "I'm getting an undefined reference error"
- "My ROM is too large, what can I do?"
- "How do I use the makefile?"
- "Why is my game running slow?"
- "How do I debug with the emulator?"

---

## How Skills Are Loaded

Claude automatically discovers and loads skills based on:

1. **Frontmatter**: Each SKILL.md has `name` and `description` fields
2. **Directory Structure**: Skills in `.claude/skills/` are recognized
3. **Context Matching**: Skills are offered when your query matches their description
4. **Manual Invocation**: You can type `/skillname` to explicitly use a skill

## Manifest Update Policy

When you add new skills:

1. Create folder: `.claude/skills/my-skill/`
2. Add file: `.claude/skills/my-skill/SKILL.md`
3. Include frontmatter with `name` and `description`
4. Update this manifest if needed

## Skill Interaction

Skills can work together:

- **Framework + Debugging**: "This library function isn't working" → debug using framework knowledge
- **Game Dev + Technical Docs**: "I want to optimize this" → needs hardware limits
- **All skills**: Complex projects may need knowledge from multiple skills

## Documentation Anchor

All skills can reference `official-docs/` for technical specifications:

```
official-docs/
├── [CPU, memory, graphics documentation]
├── [Hardware specifications]
└── [Cartridge format details]
```

Place your NGP/NGPC technical documentation here so all skills can access it.

## Tips for Effective Skill Usage

1. **Be Specific**: Include context from your code or error message
2. **Ask Directly**: Skills are automatically invoked, but you can also use `/skillname`
3. **Combine Knowledge**: Complex problems may involve multiple skills
4. **Reference Docs**: Mention which official-docs section if relevant
5. **Check Examples**: Skills reference `samples/` for working code

## Skill Discovery Checklist

- [ ] All skills have SKILL.md files with frontmatter
- [ ] Descriptions include "Use when:" trigger phrases
- [ ] Skills reference relevant source files and directories
- [ ] Documentation in official-docs/ is organized and findable
- [ ] Examples in samples/ match framework patterns
- [ ] Links and paths are relative to project root

---

**Manifest Version**: 1.0  
**Last Updated**: 2026-10-22  
**Total Skills Available**: 4
