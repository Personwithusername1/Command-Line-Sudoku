#include "helper.h" 
#include <stdio.h> 
#include <stdlib.h> 
#include <time.h> 

void print_line(int size); 

int **create_board(int size) {
    int **board = malloc(size * sizeof *board); 
    if (board == NULL) {
        free(board); 
        fprintf(stderr, "Not enough memory\n"); 
        return NULL; 
    }

    for (int i = 0; i < size; i++) {
        board[i] = malloc(size * sizeof *board); 
        if (board[i] == NULL) {
            free_board(board, i); 
            fprintf(stderr, "Not enough memory\n"); 
            return NULL;
        }
    }
    return board; 
}

void free_board(int **board, int size) {
    for (int i = 0; i < size; i++) {
        free(board[i]); 
    }
    free(board); 
}

void print_board(int **board, int size) {
    if (size % 3 != 0) {
        fprintf(stderr, "invalid size input\n");
        return; 
    }

    int width_counter = 0; 
    int height_counter = 0; 

    printf("     ");
    for (int i = 0; i < size; i++) {
        if (width_counter == size / 3) {
            printf("  ");
            width_counter = 0;
        }

        printf("%2d ", i);
        width_counter++; 
    }
    width_counter = 0; 
    printf("\n");
    print_line(size); 

    for (int i = 0; i < size; i++) {
        printf("%2d |", i);

        for (int j = 0; j < size; j++) {
            if (width_counter == size / 3) {
                printf(" |");
                width_counter = 0;
            }

            if (board[i][j] != 0) {
                printf(" %2d", board[i][j]); 
            }
            else {
                printf("   ");
            }
            
            width_counter++; 
        }
        width_counter = 0; 
        printf(" |\n"); 
        height_counter++; 

        if (height_counter == size / 3) {
            height_counter = 0; 
            print_line(size); 
        }
    }    

}

void add_value(int **board, int row, int col, int value) {
    board[row][col] = value; 
}

int check_move(int **board, int size, int row, int col, int value) {
    if (board[row][col] != 0) {
        printf("There is already a number at the place you selected\n");
        return 1; 
    }

    // Check if it is in the same row or column 
    for (int i = 0; i < size; i++) {
        if (board[row][i] == value) {
            printf("There is already a %d in the row selected\n", value); 
            return 1; 
        }
        if (board[i][col] == value) {
            printf("There is already a %d in the column selected\n", value); 
            return 1; 
        }
    }

    int box_size = size / 3;   // box_size = 6
    int k_row = row / box_size;
    int k_col = col / box_size; 

    for (int i = box_size * k_row; i < box_size * (k_row + 1); i++) {
        for (int j = box_size * k_col; j < box_size * (k_col + 1); j++) {
            if (board[i][j] == value) {
                printf("This number is already in the square\n"); 
                return 1; 
            }

        }
    }
    return 0; 
}

int check_new_game(void) {
    printf("Would you like to play a game(y/n)? ");
    char play_again = getchar();

    if (play_again != 'y') {
        printf("Thanks for playing!\nHave a greate rest of your day\n");
        return 1; 
    }
    return 0; 
}

void print_line(int size) {
    printf("   "); 
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < size; j++) {
            printf("-");
        }
        printf("--");
    }
    printf("-\n");
}

void greet(void) {
    printf("\n-------------------------------------------------------\n|   Welcome to my version of command line sukoku!!!   |\n");
    printf("|          Created in 2026 by Harland Wilson          |\n"); 
    printf("-------------------------------------------------------\n\n");
}

int **fill_board(int **board, int size, int difficulty) {
    srand(time(NULL));

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (rand() % 5 > difficulty) {
                board[i][j] = rand() % size + 1; 
            }
        }
    }
    return board; 
}

