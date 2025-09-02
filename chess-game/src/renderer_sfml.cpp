// renderer_sfml.cpp
// Purpose: Concrete renderer implementation using SFML.
// Responsibilities:
// - Manage an sf::RenderWindow instance.
// - Load textures (piece spritesheet), fonts, sound effects.
// - Convert board coordinates to screen coordinates and vice versa.
// - Draw board squares, pieces, highlights, move animations, clocks, and UI text.
// - Handle resizing, DPI scaling, and input mapping to squares.
// - Keep SFML-specific code confined here behind the Renderer interface.