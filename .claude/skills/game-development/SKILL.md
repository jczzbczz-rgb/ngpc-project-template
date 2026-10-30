---
name: game-development
description: "Use when: designing game architecture for NGP, implementing game loops, managing sprites and collision, handling animations, working with game states, optimizing performance, structuring game code patterns, or seeking best practices for NGP game development."
---

# Game Development for NGP/NGPC Skill

## Overview

This skill covers **game development patterns and practices** optimized for SNK Neo Geo Pocket:

- **Game Architecture**: Main loop structure, update/render separation
- **Sprite Management**: Pooling, animation, layering, collision bounds
- **Game States**: Menu systems, pause, gameplay, transitions
- **Input Handling**: Debouncing, input buffering, control mapping
- **Collision Detection**: Simple to advanced techniques for NGP
- **Performance Optimization**: Profiling, asset optimization, code efficiency
- **Animation & Timing**: Frame-based animation, delta time handling
- **Asset Management**: Graphics, sound, data loading into ROM

## When to Use This Skill

- **Game Design Decisions**: Architecture that fits NGP constraints
- **Code Patterns**: Implementing common game mechanics (movement, shooting, etc.)
- **Performance**: Optimizing code to run smoothly at 60 FPS on Z80
- **Asset Pipeline**: How to structure graphics/audio for best performance
- **Gameplay Features**: Implementing specific mechanics
- **Debugging Gameplay**: Physics, collision, timing issues

## NGP-Specific Considerations

### Hardware Constraints

- **CPU Speed**: 6.144 MHz Z80 - tight loops must be optimized
- **Memory**: 64KB RAM - sprite pools and data must be carefully managed
- **Graphics**: Sprite-based rendering with ASIC support
- **Refresh Rate**: 60 Hz (5 hardware frames per game frame)

### Optimization Strategies

- Use inline assembly for hot loops (if needed)
- Pre-allocate all game objects at startup
- Minimize allocations/deallocations in main loop
- Cache commonly accessed data
- Profile with actual hardware/emulator

## Common Game Patterns

### Main Loop Structure

```
while (game_running) {
    input = read_input();
    update_game_state(input);
    update_sprites();
    check_collisions();
    render_frame();
}
```

### Sprite Management

- Maintain fixed-size pools for sprites
- Recycle sprites instead of allocating new ones
- Track active vs. inactive sprites
- Use efficient collision queries

### Game States

- Implement state machine for menu/gameplay/pause
- Clean state transitions
- Proper initialization/cleanup per state
- Input filtering per state

## How to Use This Skill

When developing games:

1. **Architecture Questions**: "How should I structure my game state?"
2. **Pattern Implementation**: "Show me collision detection for NGP"
3. **Performance Advice**: "How can I optimize sprite rendering?"
4. **Specific Mechanics**: "How do I implement a side-scrolling camera?"
5. **Debugging Issues**: "Why is my game running slow?"

## Asset Optimization

### Graphics

- Sprite size limits (8×8 to 16×16 typically)
- Palette management (limited colors per sprite)
- Tile-based backgrounds vs. pre-rendered
- ROM size constraints require compression

### Sound & Music

- Audio file size budgets
- Integration with game loop
- Music looping and cues

## Example Queries

- "What's a good game loop structure for NGP?"
- "How should I handle sprite animation on this hardware?"
- "What collision detection method works best for NGP?"
- "How do I implement a pause menu system?"
- "How can I optimize sprite rendering?"
- "What's the best way to manage game objects?"
- "How do I handle frame-based vs. time-based movement?"
- "What are performance-critical areas I should focus on?"

## Best Practices

### Memory

- Pre-allocate all needed game objects
- Use fixed-size arrays and pools
- Avoid `malloc()` in game loop
- Plan sprite/asset layout carefully

### Performance

- Profile actual code on hardware/emulator
- Minimize function calls in update loop
- Use cache-friendly data structures
- Inline critical functions if needed

### Code Quality

- Clear separation of update and render
- Consistent naming for game objects
- Modular state machines
- Comment complex collision logic

---

**Pro Tip**: Study existing samples in `samples/` and the `main.c` structure. Start with a simple game loop and add complexity incrementally - NGP's limited resources reward careful planning over feature creep.
