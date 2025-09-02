// app.cpp
// Purpose: Implementation of the application class that coordinates:
// - Model (GameState / Board / Engine wrapper)
// - Renderer (abstract interface, implemented with SFML in renderer_sfml.cpp)
// - Input handling and UI logic (drag/drop, move selection, highlighting)
// - Turn-taking and asynchronous engine requests
//
// Responsibilities:
// - Provide lifecycle methods: init(), runLoop(), update(dt), shutdown()
// - Maintain separation: calls into model for rules, uses renderer only for display.