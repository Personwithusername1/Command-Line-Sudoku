#include "helper.h" 

void print_board(int board[][9]) {
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            board[i][j] = j; 
            printf("%d", board[i][j]); 
        }
        printf("\n"); 
    }    
}

