#include "helper.h"
#include <stdio.h> 
#include <string.h> 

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

        // clear all input in stdio 
        int ch; 
        while ((ch = getchar()) != EOF && ch != '\n') {}

        // Get the difficulty 
        char difficulty[25]; 
        printf("Would you like the difficulty to be low, medium, or high: ");
        fgets(difficulty, sizeof(difficulty), stdin);
        
        // Use the difficulty to create a new board
        if (strcmp(difficulty, "low\n") == 0) {
            board = fill_board(board, size, 1); 
        }
        else if (strcmp(difficulty, "medium\n") == 0) {
            board = fill_board(board, size, 2); 
        }
        else if (strcmp(difficulty, "high\n") == 0) {
            board = fill_board(board, size, 3); 
        }
        else {
            fprintf(stderr, "Difficulty must be either low, medium, or high\n");
            return 1; 
        }

        int spaces_remaining = size ^ 2; 
        int row; 
        int col; 
        int value; 

        do {
            print_board(board, size); 

            // Get and validate user row input  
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
