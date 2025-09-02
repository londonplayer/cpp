// board.hpp
// Purpose: Declare the Board class (or Board-related types) that represent
// the chessboard state. This header provides the public API for the board
// model. The implementation (board.cpp) will contain move application,
// state validation, and utilities (FEN/PGN parsing helpers).
//
// Responsibilities (to implement):
// - Representation of pieces and squares
// - Queries: pieceAt(square), isSquareAttacked(...), sideToMove
// - Applying and undoing moves (or providing an immutable copy API)
// - Producing legal move lists (move generation engine)
// - FEN import/export and serialization helpers
//
// Important: This module is purely game-logic and must not include
// any graphics/UI headers.