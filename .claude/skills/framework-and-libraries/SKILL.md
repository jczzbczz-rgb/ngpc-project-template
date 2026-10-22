---
name: framework-and-libraries
description: "Use when: working with the NGP template's C framework, using library.h/library.c APIs, understanding function signatures, implementing features using provided abstractions, exploring how the framework wraps hardware access, or optimizing using library functions."
---

# Framework & Libraries Skill

## Overview

This skill covers the **complete framework and libraries** provided by the NGP template project:

- **Core Library**: `library.h`, `library.c`, `library.inc` - Main API abstractions
- **Graphics API**: Sprite management, palette control, screen operations
- **Input API**: Button handling, controller input
- **Sound API**: Music and sound effect playback (if available)
- **Utility Functions**: Memory management, timing, math helpers
- **Project Structure**: Code organization, build system, integration patterns

## When to Use This Skill

- **API Reference**: Looking up function signatures and return types
- **Implementation Guidance**: How to use library functions correctly
- **Code Examples**: Existing samples in `samples/` directory
- **Integration Patterns**: How to structure game code using the framework
- **Best Practices**: Correct usage of framework abstractions
- **Debugging Framework Code**: Understanding library behavior

## Available Resources

### Source Files

- `library.h` - Main header with all public APIs
- `library.c` - Implementation
- `library.inc` - Assembly includes (Z80 specifics)
- `library.rel` - Pre-compiled object

### Samples

- `samples/_colors.inc` - Color palette examples
- `samples/_music.inc` - Music integration patterns
- `samples/_z80.inc` - Assembly patterns

### Main Entry

- `main.c` - Example game/application structure
- `carthdr.h` - Cartridge header format

## Common Function Categories

### Graphics Functions

```
// Sprite operations
// Palette management
// Background operations
// Screen updates
```

### Input Functions

```
// Button input reading
// Controller state
// Input debouncing (if provided)
```

### Utility Functions

```
// Memory utilities
// Timing functions
// Math helpers
// String operations
```

## How to Use This Skill

When working with the framework:

1. Ask about specific functions: "How do I use the sprite drawing function?"
2. Request implementation patterns: "Show me how to manage sprite memory"
3. Get code examples: "Example of reading button input"
4. Understand APIs: "What parameters does this function need?"
5. Debug issues: "Why isn't this library function working?"

## Integration with Hardware

The framework provides **safe abstractions** over the hardware:

- Functions map to hardware registers automatically
- Bounds checking and validation
- Optimal performance paths for NGP ASIC
- Memory-safe operations

## Example Queries

- "What functions are available for sprite management?"
- "How do I initialize graphics in main()?"
- "Show me the function signature for palette operations"
- "How do I read the D-Pad input?"
- "What utility functions are available for timing?"
- "How does the framework handle sprite animation?"

## References

- **README.md**: Project overview and quick start
- **main.c**: Working example of framework usage
- **library.h**: Complete API documentation in comments
- **Build system**: compile.bat / makefile shows how framework is linked

---

**Pro Tip**: Always check `library.h` comments first - they contain usage instructions and examples for each function.
