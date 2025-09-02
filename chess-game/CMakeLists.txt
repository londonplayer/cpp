# Top-level CMake file for the chess-game project.
# Responsibilities:
# - Declare the project name and required CMake version.
# - Set C++ standard (C++17 or C++20).
# - Optionally detect and configure package manager toolchain (vcpkg).
# - Find SFML (or SDL) and other dependencies.
# - Create an executable target for the GUI binary (e.g. "chess_app").
# - Add subdirectories: src, tests.
# - Add install / packaging rules if desired.
#
# NOTE: This file intentionally contains only comments here;
# implementers should use target-based CMake (target_compile_features,
# target_include_directories, target_link_libraries).