// game_state.hpp
// Purpose: A higher-level container that stores the Board plus additional
// runtime state (castling rights, en-passant target, halfmove/fullmove
// counters, move history). This is the state used by the UI and engine.
// Responsibilities:
// - Provide functions for making/unmaking moves, pushing/popping history.
// - Query legal moves (delegates to board/move generator).
// - Save/load game state (FEN, PGN export stubs).