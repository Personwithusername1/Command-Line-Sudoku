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

            printf("Enter the row of the next number: ");
            if (scanf("%d", &row) != 1) {
                printf("Invalid row number, skipping value\n");
                continue;
            }



            spaces_remaining--; 
        } while (spaces_remaining != 0);






        free_board(board, size); 

    } 
}
