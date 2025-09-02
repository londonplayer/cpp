// engine.hpp
// Purpose: Abstraction for a chess engine (e.g. UCI wrapper).
// Responsibilities:
// - Provide a minimal interface for starting/stopping an engine process,
//   sending positions and commands, and receiving best-move or info callbacks.
// - Allow synchronous or asynchronous evaluation interfaces.
// - Keep engine process and communication details encapsulated.
// Note: Implementation will likely use std::thread + pipes or a small process
// wrapper library; this header defines the contract only.