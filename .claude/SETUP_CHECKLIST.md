# Claude Setup - Checklist

Complete these steps to finalize the Claude agent configuration for NGP/NGPC development.

## ✅ Completed

- [x] Created `.claude/` directory structure
- [x] Created 4 specialized skills:
  - [x] NGP Technical Docs skill
  - [x] Framework & Libraries skill
  - [x] Game Development skill
  - [x] Debugging & Compilation skill
- [x] Created `instructions.md` (main instructions)
- [x] Created documentation and reference files:
  - [x] README.md (how to use .claude)
  - [x] PROJECT_REFERENCE.md (project quick reference)
  - [x] SKILLS_MANIFEST.md (skills documentation)

## 📍 Next Steps: Documentation Setup

The most important step is organizing your **official NGP/NGPC documentation**.

### Step 1: Locate Your Documentation

Where is your documentation currently?

- [ ] Local folder (specify path)
- [ ] URL/website
- [ ] Files to be provided
- [ ] Other: ******\_\_\_\_******

### Step 2: Copy to official-docs/

Copy all your technical documentation to:

```
official-docs/
```

### Step 3: Organize Documentation

Choose one structure and use it:

**Recommended - Option A: Single Folder (Simple)**

```
official-docs/
├── CPU_SPECS.md              # Z80 CPU reference
├── MEMORY_MAP.md             # RAM and VRAM layout
├── GRAPHICS_ASIC.md          # Sprite engine, palettes
├── SOUND_APU.md              # Audio system
├── CARTRIDGE_FORMAT.md       # ROM structure, headers
├── TIMING.md                 # Frame timing, CPU cycles
├── REGISTERS_REFERENCE.md    # Hardware registers
└── images/                   # Screenshots, diagrams
    ├── block-diagram.png
    ├── memory-map.png
    └── ...
```

**Alternative - Option B: Categorized (Structured)**

```
official-docs/
├── hardware/
│   ├── cpu.md
│   ├── memory.md
│   └── cartridge.md
├── graphics/
│   ├── asic-overview.md
│   ├── sprite-engine.md
│   └── palette-system.md
├── sound/
│   └── apu-reference.md
└── images/
    └── ...
```

### Step 4: Document Organization (Metadata)

Optionally create a `official-docs/INDEX.md`:

```markdown
# Official NGP/NGPC Documentation Index

## Topics

- [CPU (Z80)](#cpu)
- [Memory System](#memory)
- [Graphics ASIC](#graphics)
- [Audio System](#sound)
- [Cartridge Format](#cartridge)

## CPU

See `CPU_SPECS.md` for Z80 instruction set, timing, interrupts.

[... etc ...]
```

## ⚙️ Configuration Complete When

You'll know setup is complete when:

- [ ] `official-docs/` contains all your technical documentation
- [ ] Documentation is organized (flat or categorized - your choice)
- [ ] You can type a query in Claude like:
  - "What's the memory map?" → Claude finds answer in official-docs
  - "How many sprites can I have?" → Claude cites specific docs
  - "What's the CPU clock speed?" → Claude answers accurately
- [ ] All 4 skills are available (visible as `/` slash commands in Claude chat)
- [ ] Claude instructions automatically apply to all your work in this project

## Verification Steps

### 1. Check Directory Structure

Run this in terminal to verify everything was created:

```bash
cd "d:\NextCloud\TRABAJO\DESARROLLO\VIDEOGAMES\NGPC\PROYECTOS\ngp-template"
dir .claude
dir official-docs
```

You should see:

```
.claude/
├── copilot-instructions.md
├── README.md
├── PROJECT_REFERENCE.md
├── SKILLS_MANIFEST.md
├── SETUP_CHECKLIST.md (this file)
└── skills/
    ├── ngp-technical-docs/
    ├── framework-and-libraries/
    ├── game-development/
    └── debugging-compilation/

official-docs/
└── (ready for your documentation)
```

### 2. Verify Skills Load

In Claude chat, type `/` and you should see suggestions including:

- `/ngp-technical-docs`
- `/framework-and-libraries`
- `/game-development`
- `/debugging-compilation`

### 3. Test Instructions

Ask Claude: "What project is this?" or "What's my role here?"

Claude should respond that this is NGP/NGPC development and mention the hardware constraints.

## Using Claude After Setup

### For Development

```
You: "I'm implementing sprite movement. How should I structure this?"
Claude: (Automatically uses game-development + framework skills)
→ Provides code patterns optimized for NGP
```

### For Compilation Issues

```
You: [Paste compile error]
Claude: (Uses debugging-compilation skill)
→ Explains error and solution
```

### For Hardware Questions

```
You: "How much VRAM do I have?"
Claude: (Uses ngp-technical-docs + official-docs)
→ Cites exact specifications from your documentation
```

## Troubleshooting Setup

### Skills not appearing as `/` commands?

1. Verify `.claude/skills/` folder exists
2. Check each skill has a `SKILL.md` file
3. Verify SKILL.md has frontmatter (---name:, description:---)
4. Refresh Claude or reload VS Code

### Documentation not being found?

1. Place files in `official-docs/` (exact path required)
2. Use clear filenames (CPU_SPECS.md not cpu_specs_v2_final_REAL.md)
3. Ask Claude explicitly: "Search official-docs for ..."

### Instructions not applying?

1. Verify `copilot-instructions.md` exists in `.claude/`
2. File should be in project root/.claude/
3. May need to reload VS Code for changes to take effect

## File Purpose Quick Reference

| File                      | Purpose              | Edit by User?                  |
| ------------------------- | -------------------- | ------------------------------ |
| `copilot-instructions.md` | Main instructions    | No (unless customizing role)   |
| `README.md`               | How to use .claude   | No (reference only)            |
| `PROJECT_REFERENCE.md`    | Project quick facts  | No (reference only)            |
| `SKILLS_MANIFEST.md`      | Skills documentation | No (reference only)            |
| `SETUP_CHECKLIST.md`      | This file            | ✅ YES - use to track progress |
| `skills/*/SKILL.md`       | Individual skills    | No (unless adding new skills)  |
| `official-docs/*`         | YOUR documentation   | ✅ YES - place your docs here  |

## Support

If Claude doesn't work as expected:

1. Check this checklist first
2. Verify `official-docs/` has your documentation
3. Ask Claude: "How should I use the .claude folder?"
4. Claude will provide detailed guidance on setup

## Next Steps After Setup

1. ✅ Complete the documentation step above
2. 📝 Study `PROJECT_REFERENCE.md` to understand the codebase
3. 🎮 Start developing your first NGP game!
4. 💬 Use Claude for coding assistance with full project context

---

**Setup Date**: 2026-10-22  
**Template Version**: 1.0  
**Status**: ⏳ Waiting for official-docs/ to be populated  
**Instructions Loaded**: ✅ Yes (automatic)  
**Skills Available**: ✅ Yes (4 skills)  
**Ready to Code**: ✅ After adding documentation!
