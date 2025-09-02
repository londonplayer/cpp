// main.cpp
// Purpose: Application entry point. Responsibilities:
// - Parse command-line flags (e.g., asset paths, engine path).
// - Initialize logging and configuration.
// - Create application object (App) and initialize the Renderer (SFML).
// - Enter the main loop: process input/events, update timers/AI, and render.
// - Handle graceful shutdown, resource cleanup, and saving state if needed.
//
// Note: Keep main minimal; most behavior should be in App class so it is easy
// to test and reuse.