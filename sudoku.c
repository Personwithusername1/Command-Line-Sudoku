#include "helper.h"
#include <stdio.h> 

int main(void) {
    int size; 
    int **board = get_board_size(&size);
    if (board == NULL) {
        return 1; 
    }

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            board[i][j] = i + j; 
        }
    }    

    print_board(board, size); 

}
