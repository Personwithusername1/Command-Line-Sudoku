#include "helper.h" 
#include <stdio.h> 
#include <stdlib.h> 

void print_line(void); 

void print_board(int **board, int size) {
    int width_counter = 0; 
    int height_counter = 0; 

    printf("    ");
    for (int i = 0; i < size; i++) {
        if (width_counter == size / 3) {
            printf("  ");
            width_counter = 0;
        }

        printf("%d ", i);
        width_counter++; 
    }
    width_counter = 0; 
    printf("\n");
    print_line(); 

    for (int i = 0; i < size; i++) {
        printf("%d |", i);

        for (int j = 0; j < size; j++) {
            if (width_counter == size / 3) {
                printf(" |");
                width_counter = 0;
            }

            printf(" %d", board[i][j]); 
            width_counter++; 
        }
        width_counter = 0; 
        printf(" |\n"); 
        height_counter++; 

        if (height_counter == size / 3) {
            height_counter = 0; 
            print_line(); 
        }
    }    

}

int **get_board_size(int *size) {
    printf("Enter the length of the board: ");

    if (scanf("%d", size) != 1) {
        fprintf(stderr, "invalid input\n"); 
        return NULL; 
    }
    if (*size > 9 || *size < 1) {
        fprintf(stderr, "Size must be between 1 and 9\n");
        return NULL; 
    }
    if (*size % 3 != 0) {
        fprintf(stderr, "Size must be divisable by 3\n");
        return NULL; 
    }

    int **board = malloc(*size * sizeof *board); 
    if (board == NULL) {
        free(board); 
        fprintf(stderr, "Not enough memory"); 
        return NULL; 
    }

    for (int i = 0; i < *size; i++) {
        board[i] = malloc(*size * sizeof *board); 
    }
    return board; 
}

void print_line(void) {
    printf("  -------------------------\n");
}