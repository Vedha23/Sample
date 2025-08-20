#include <stdio.h>
#include <stdbool.h>


bool isValidSudoku(char** board, int boardSize, int* boardColSize) {
    int row[9][9] = {0};
    int col[9][9] = {0};
    int box[9][9] = {0};

    for (int i = 0; i < boardSize; i++) {
        for (int j = 0; j < boardColSize[i]; j++) {
            if (board[i][j] != '.') {
                int num = board[i][j] - '1';
                int boxIndex = (i / 3) * 3 + (j / 3);

                if (row[i][num] || col[j][num] || box[boxIndex][num]) {
                    return false;
                }

                row[i][num] = 1;
                col[j][num] = 1;
                box[boxIndex][num] = 1;
            }
        }
    }

    return true;
}

int main() {
    char boardArr[9][9] = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };

    // Convert to char* array (because your function expects char**)
    char* board[9];
    for (int i = 0; i < 9; i++) {
        board[i] = boardArr[i];
    }

    int boardColSize[9] = {9,9,9,9,9,9,9,9,9};  // all rows have 9 columns

    if (isValidSudoku(board, 9, boardColSize)) {
        printf("The Sudoku board is VALID.\n");
    } else {
        printf("The Sudoku board is INVALID.\n");
    }

    return 0;
}