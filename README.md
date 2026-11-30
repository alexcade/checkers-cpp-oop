# Object-Oriented Checkers Engine (C++)

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?style=flat-square&logo=c%2B%2B&logoColor=white)
![Paradigm](https://img.shields.io/badge/Paradigm-OOP-blue?style=flat-square)
![Build](https://img.shields.io/badge/Compiler-g%2B%2B%20%7C%20Clang-green?style=flat-square)
![Platform](https://img.shields.io/badge/Platform-Linux%20%7C%20Windows-lightgrey?style=flat-square)

A modular, console-based implementation of **Checkers (Draughts)** engineered in **C++** with a strong emphasis on **Object-Oriented Programming (OOP)** principles, clean class encapsulation, deterministic rule enforcement, and efficient memory management.

---

## Table of Contents
- [Overview](#overview)
- [Object-Oriented Architecture](#object-oriented-architecture)
- [Game Mechanics & Rule Engine](#game-mechanics--rule-engine)
- [Data Structures & Memory Management](#data-structures--memory-management)
- [Build & Execution](#build--execution)
- [Author](#author)

---

## Overview

This project models a complete two-player **8×8 Checkers** engine designed around strict separation of concerns between board state, piece behavior, move validation, and user interaction.

**Primary engineering goals:**
* Apply core OOP concepts—encapsulation, abstraction, composition, and polymorphism—to model game entities cleanly.
* Enforce official Checkers rules deterministically, including mandatory captures, multi-jump capture chains, and king promotions.
* Manage dynamic collections and coordinate-based state transitions safely without memory leaks or out-of-bounds accesses.

---

## Object-Oriented Architecture

The codebase is structured into cohesive, single-responsibility C++ classes:

* **`Game` / `MatchController`**
  * Orchestrates the main game loop, alternates player turns, processes move inputs, and evaluates win/draw termination conditions.
* **`Board`**
  * Encapsulates the 8×8 grid representation, initializes piece placement on dark squares, renders the board state to the terminal, and handles coordinate transformations.
* **`Piece`**
  * Models individual game pieces with color/player ownership (`White` / `Black`), rank state (`Man` vs. `King`), and valid movement direction vectors.
* **`Move` & `Position`**
  * Value objects representing board coordinates `(row, col)`, step trajectories, and captured piece sequences to decouple move generation from board mutation.

---

## Game Mechanics & Rule Engine

The rule engine validates every candidate move before mutating the board state:

* **Standard & King Movement:** Restricts regular pieces to forward diagonal steps while unlocking bidirectional diagonal movement upon reaching the opponent's back rank (**King promotion**).
* **Mandatory Capture Enforcement:** Scans all active player pieces at the start of each turn to detect available jump captures; if a capture exists, non-capturing moves are rejected.
* **Multi-Jump Capture Chains:** Recursively evaluates consecutive diagonal jumps after an initial capture, ensuring a piece completes all available captures within a single turn.
* **Boundary & Occupancy Validation:** Strictly verifies grid bounds (`[0, 7]`), diagonal parity, intermediate enemy pieces, and empty landing squares.
* **Endgame Detection:** Automatically detects victory when an opponent has no remaining pieces or no legal moves available.

---

## Data Structures & Memory Management

* **Dynamic Move & Capture Lists:** Uses STL containers (`std::vector`) and custom node/list structures to store valid move paths and multi-jump capture chains dynamically.
* **Safe Resource Lifecycle:** Follows RAII (Resource Acquisition Is Initialization) practices, `const`-correct member functions, and reference passing (`const T&`) to avoid unnecessary deep copies during board evaluation.

---

## Build & Execution

### Prerequisites
* A C++17-compatible compiler (`g++`, `clang++`, or MSVC)
* `make` or `CMake` (optional)

### Compile & Run
```bash
# Clone the repository
git clone [https://github.com/alexcade/checkers-cpp-oop.git](https://github.com/alexcade/checkers-cpp-oop.git)
cd checkers-cpp-oop

# Compile source files
g++ -std=c++17 -Wall -Wextra src/*.cpp -o checkers

# Run the game
./checkers
```
---

## Author
* **Alex Cadevall** — [GitHub](https://github.com/alexcade)

*Developed as part of the Object-Oriented Programming & Methodology coursework in the Computer Engineering degree at Universitat Autònoma de Barcelona (UAB).*
