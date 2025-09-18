🎮 Tic-Tac-Toe in C (Terminal Version)

This is a simple Tic-Tac-Toe game written in C that runs directly in the terminal.

The player uses X.

The computer uses O.

The computer places its moves recursively and randomly until it finds a free spot.

📌 Features

Play against the computer in the terminal.

Computer moves are random but guaranteed to be valid.

Classic 3x3 Tic-Tac-Toe grid with positions labeled 1–9.

Detects win, loss, or draw automatically.

🚀 How to Run

Compile the code (GCC example):

gcc tic_tac_toe.c -o tictactoe


Run the game:

./tictactoe

🎲 Gameplay

The board is numbered like this:

 1 | 2 | 3
---+---+---
 4 | 5 | 6
---+---+---
 7 | 8 | 9


On your turn, enter the number where you want to place X.

The computer will automatically place O in a random empty cell.

🏆 Example
Player (X), enter position (1-9): 5

 X |   |  
---+---+---
   | O |  
---+---+---
   |   |  
