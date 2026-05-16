# C++ Games

A collection of C++ game and graphics demos built with the **SFML** (Simple and Fast Multimedia Library).

## Projects

### 1. Coloured Squared Game (`coloured squared game/`)
A colour-matching puzzle game — click or match coloured squares according to the game rules.  
Built with SFML for rendering and input handling.

### 2. SFML Basics (`sfml basics/`)
Foundational SFML demos covering:
- Window creation and the game loop
- Shape rendering (rectangles, circles)
- Keyboard and mouse input
- Basic animation and movement

## Prerequisites

Install SFML:
```bash
# Ubuntu / Debian
sudo apt install libsfml-dev build-essential

# macOS
brew install sfml

# Windows — download from https://www.sfml-dev.org/download.php
```

## Build & Run

```bash
# Coloured Squared Game
cd "coloured squared game"
g++ -o game *.cpp -lsfml-graphics -lsfml-window -lsfml-system
./game

# SFML Basics
cd "sfml basics"
g++ -o demo *.cpp -lsfml-graphics -lsfml-window -lsfml-system
./demo
```
