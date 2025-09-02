// renderer.hpp
// Purpose: Abstract rendering interface used by the application to draw the
// game state onto the screen. The core game model depends on no graphics.
// Responsibilities:
// - declare an abstract Renderer class with methods such as:
//     - void init(window_params...)
//     - void loadAssets(path_to_assets)
//     - void drawBoard(const GameState&)
//     - void drawPieces(const GameState&)
//     - void animateMove(const Move&)
//     - void drawUIOverlay(...)
// - Concrete implementations (renderer_sfml.cpp) will include SFML and
//   implement this interface.