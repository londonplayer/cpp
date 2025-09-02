#!/usr/bin/env bash
# build.sh
# Purpose: Example helper script to configure and build the project on Linux.
# Responsibilities:
# - Create a build directory (out-of-source build)
# - Call CMake with appropriate toolchain args (e.g., vcpkg toolchain)
# - Invoke the build (cmake --build)
#
# This file contains only comments here; implementers should add the exact
# cmake command lines they need for their environment.