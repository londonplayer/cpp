// move.hpp
// Purpose: Define a Move value-type used to represent a chess move.
// Responsibilities:
// - Fields to identify source square, destination square, optional promotion,
//   flags (castling, en-passant), and any metadata needed for undoing.
// - Serialization/deserialization to/from UCI/PGN textual forms.
// - Utilities to encode/decode compact move representation.