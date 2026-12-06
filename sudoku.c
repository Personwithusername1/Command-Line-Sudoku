#include "helper.h"
#include <stdio.h> 

int main(void) {
    greet();
    int size; 

    while (check_new_game() == 0) { 
        printf("Enter the length of the board: ");

        if (scanf("%d", &size) != 1) {
            fprintf(stderr, "Invalid input\n"); 
            return 1; 
        }
        if (size > 24 || size < 1) {
            fprintf(stderr, "Size must be between 1 and 9\n");
            return 1; 
        }
        if (size % 3 != 0) {
            fprintf(stderr, "Size must be divisable by 3\n");
            return 1; 
        }

        int **board = create_board(size);
        if (board == NULL) {
            return 1; 
        }

        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                board[i][j] = 0; 
            }
        } 

        int spaces_remaining = size ^ 2; 
        int row; 
        int col; 
        int value; 

        do {
            print_board(board, size); 

            // Get and validate user rwo input  
            printf("Enter the row: ");
            if (scanf("%d", &row) != 1) {
                printf("Invalid row number, skipping value\n");
                continue;
            }
            if (row < 0 || row > size - 1) {
                printf("Row must be from 0 to %d. Skipping value\n", size - 1);
                continue;  
            }

            // Get and validate user column input 
            printf("Enter the column: ");
            if (scanf("%d", &col) != 1) {
                printf("Invalid column number, skipping value\n");
                continue;
            }
            if (col < 0 || col > size - 1) {
                printf("Column must be from 0 to %d. Skipping values\n", size - 1);
                continue; 
            }

            // Get and validate the input that the user wants to input 
            printf("Enter the number: ");
            if (scanf("%d", &value) != 1) {
                printf("Invalid number, skipping value\n");
                continue;
            }
            if (value < 1 || value > size) {
                printf("Number must be from 1 to %d. Skipping values\n", size); 
                continue; 
            }

            if (check_move(board, size, row, col, value) == 0) {
                add_value(board, row, col, value); 
            }

            spaces_remaining--; 
        } while (spaces_remaining != 0);
        free_board(board, size); 
    } 
}
