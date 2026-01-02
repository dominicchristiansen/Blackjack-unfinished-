# Minimum CMake version required
cmake_minimum_required(VERSION 3.10)

# Project name and version
project(BlackjackCount VERSION 1.0)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Add source files
set(SOURCES
    src/main.cpp
    src/blackjack.cpp
)

# Add include directory for headers
include_directories(src)

# Create an executable