# Mastermind

A C++ implementation of the classic code-breaking game Mastermind.

## Features

*   **Three Difficulty Levels:** Easy, Normal (default), and Hard.
*   **Player Tracking:** Saves player information, including name and class details.
*   **Results:** Player scores and game statistics are saved to `mark.txt`.
*   **Scoreboard:** Display and sort player results by various criteria.
*   **Player Search:** Search for a specific player's results.

## How to Compile

This project is designed to be compiled on a Windows system due to the use of specific libraries (`conio.h`). You can compile the source code using a C++ compiler like g++.

```bash
g++ mastermind.cpp -o mastermind.exe
```

## How to Play

1.  **Run the executable:**
    ```bash
    ./mastermind.exe
    ```
2.  **Main Menu:**
    *   **1. Difficulty:** Choose the game's difficulty level.
    *   **2. Game rule:** Display the rules for the selected difficulty.
    *   **3. Play the game:** Start a new game.
    *   **4. Display students results:** View the scoreboard.
    *   **5. Search students:** Look up a player's record.
    *   **6. Quit:** Exit the game.

3.  **Gameplay:**
    *   Enter your name and class information.
    *   The computer will randomly select a sequence of colors.
    *   You need to guess the sequence within a limited number of attempts.
    *   Enter your guess as a sequence of numbers separated by spaces, where each number represents a color.
    *   The game will provide feedback on how many colors you guessed correctly and how many are in the correct position.

## Game Rules

### Easy
*   **Colors to guess:** 5
*   **Available colors:** 5
*   **Number of guesses:** 5

### Normal (Default)
*   **Colors to guess:** 4
*   **Available colors:** 5
*   **Number of guesses:** 5

### Hard
*   **Colors to guess:** 4
*   **Available colors:** 8
*   **Number of guesses:** 10

### Color Mappings
*   1: Red
*   2: Green
*   3: Blue
*   4: Yellow
*   5: Purple
*   6: Orange (Hard mode only)
*   7: Black (Hard mode only)
*   8: White (Hard mode only)