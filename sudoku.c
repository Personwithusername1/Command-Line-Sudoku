#include "helper.h"
#include <stdio.h> 

int main(void) {
    int board[9][9]; 

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            board[i][j] = j; 
        }
    }    

    print_board(board); 

}
