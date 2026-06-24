# Ludo Star Game in C++

This project is a console-based implementation of the popular Ludo Star game in C++. It was developed as a 2nd semester Object-Oriented Programming project. The game follows the basic rules of Ludo and allows players to play in both Classic Mode and Team Mode.

The main focus of this project is to apply core OOP concepts in a practical game-based project. The game includes player management, dice rolling, piece movement, safe zones, capturing logic, home paths, and winning conditions.

## Project Overview

Ludo Star is a board game where each player has four pieces. Players roll the dice and move their pieces around the board. A piece can only leave the base when the player rolls a 6. Players can capture opponent pieces, move through safe zones, and try to take all their pieces to the home area.

This project displays the Ludo board directly in the console using colored cells and symbols for each player's pieces.

## Features

- Console-based Ludo board
- Classic Mode gameplay
- Team Mode gameplay
- 2, 3, and 4 player support
- Dice rolling functionality
- Piece selection and movement
- Safe cells
- Opponent piece capturing
- Home path movement
- Winning condition for players
- Team-based winning condition
- Colored console output
- Separate classes for better code organization

## Game Modes

### Classic Mode

In Classic Mode, players play individually against each other. The game supports 2, 3, or 4 players. Each player controls four pieces and the goal is to move all pieces from the base to the home path.

### Team Mode

In Team Mode, four players are divided into two teams:

- Team 1: Green and Red
- Team 2: Yellow and Blue

Team members cannot capture each other. A team wins when both players of that team complete their pieces.

## OOP Concepts Implemented

This project uses several Object-Oriented Programming concepts, including:

- Classes and Objects
- Inheritance
- Polymorphism
- Composition
- Aggregation
- Operator Overloading
- Dynamic Memory Allocation
- Constructors
- Destructors
- Header and source file separation

## Main Classes

### Game

The base class that contains common game-related attributes and functions.

### classicGame

Handles the logic of classic Ludo gameplay where players compete individually.

### teamGame

Handles team-based gameplay where players are divided into two teams.

### Board

Responsible for creating and displaying the Ludo board.

### Player

Stores player details and manages player pieces.

### Piece

Represents each Ludo piece and stores its position, color, symbol, and movement status.

### Dice

Handles dice rolling functionality.

### Cell Classes

The board is made using different cell types:

- `Cell`
- `NormalCell`
- `SafeCell`
- `HomeStreetCell`

## Technologies Used

- C++
- Windows Console API
- Object-Oriented Programming

## How to Run

This project is designed to run on Windows because it uses Windows-specific console color functions.

### Compile using g++

```bash
g++ main.cpp board.cpp classicGame.cpp Dice.cpp game.cpp piece.cpp player.cpp teamGame.cpp -o LudoStar
