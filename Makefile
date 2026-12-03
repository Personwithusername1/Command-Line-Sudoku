CC = gcc 
CFLAGS = -Wall -Wextra -g 

sudoku: sudoku.o helper.o 
	$(CC) sudoku.o helper.o -o sudoku 

sodoku.o: sudoku.c helper.h 
	$(CC) sudoku.c heper.h -c 

helper.o: helper.c helper.h 
	$(CC) helper.c -c

clean: 
	rm -rf *.o sudoku 