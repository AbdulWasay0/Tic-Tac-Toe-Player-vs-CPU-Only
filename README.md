# Tic-Tac-Toe · Player vs CPU

A single-player C++ console game built around a 3 × 3 character array. You play **X** and move first. The computer plays **O** and selects a random available cell.

## Play a round

Open the [Visual Studio solution](Simple%20Tic%20Tac%20Toe/C.P%20Project%20part%202.sln) with the C++ desktop workload installed. Build and run with **Ctrl + F5**. Enter a number from 1 through 9 using this layout.

```text
 1 | 2 | 3
---+---+---
 4 | 5 | 6
---+---+---
 7 | 8 | 9
```

For example, `5` takes the centre. If you choose an occupied cell, the program asks you to try again. A horizontal, vertical or diagonal line of three wins. A full board without a winner ends in a tie.

## How a turn works

The [implementation](Simple%20Tic%20Tac%20Toe/C.P%20Project%20part%202.cpp) converts a move `m` to row `(m - 1) / 3` and column `(m - 1) % 3` using integer arithmetic.

- `Board` displays the current position.
- `Valid` checks a proposed move before `move` places a mark.
- `getRandomMove` samples cell numbers until it finds a legal move.
- `Win` checks the eight possible lines before `Tie` checks for remaining spaces.

The program uses `time`, `srand` and `rand`. If your compiler reports missing declarations, include `<ctime>` and `<cstdlib>` explicitly.
