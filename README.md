
# Sudoku Solver

The Sudoku solver uses a **backtracking algorithm** to fill the empty cells of a Sudoku grid. It works by scanning the board for the next empty cell and attempting to place digits `1–9`. For each number, the algorithm checks whether it follows the Sudoku rules: no repetition in the same row, column, or 3×3 sub-grid. If a number is valid, it is placed temporarily and the algorithm moves forward to solve the rest of the board.

If at any point no number fits in an empty cell, the algorithm **backtracks** — it removes the last placed number and tries the next possible value. This process of trial, validation, and backtracking continues recursively until the puzzle is solved or determined unsolvable. This ensures that all valid combinations are explored while discarding invalid ones efficiently.

