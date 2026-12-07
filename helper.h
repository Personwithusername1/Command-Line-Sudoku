#ifndef HELPER_H
#define HELPER_H

/* Prints the initial greeting */
void greet(void);

/* Returns a double pointer to a 2d array of length and width equal to size */
int **create_board(int size); 

int **fill_board(int **board, int size, int difficulty);

/* Takes as input a pointer to a 2d array and prints it in the sudoku style up to size values */
void print_board(int **board, int size);

/* Puts value at the row and col position in board */
void add_value(int **board, int row, int col, int value); 

/* Returns 0 if value at the row and col is a valid move returns 1 otherwise */
int check_move(int **board, int size, int row, int col, int value);

/* Frees an entire board of size values */
void free_board(int **board, int size); 

/* Checks if the program should end or play another game */
int check_new_game(void); 

#endif 