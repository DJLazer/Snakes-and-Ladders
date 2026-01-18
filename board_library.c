#include <stdio.h>
#include <stdlib.h>

#define BOARD_SIZE 100

#define NO_JUMP -1

int *get_board()
{
	int *board = malloc(BOARD_SIZE * sizeof(int));

	if (board == NULL) {
		return NULL;
	}

	for (int i = 0; i < BOARD_SIZE; i++) {
		board[i] = NO_JUMP;
	}
	
	board[17] = 25;
	board[22] = 0;
	board[23] = 41;
	board[36] = 18;
	board[55] = 81;
	board[61] = 42;
	board[74] = 95;
	board[88] = 35;

	return board;

/*               0    1    2    3    4    5    6    7    8    9
 *	00      'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x',
 *	10	'x', 'x', 'x', 'x', 'x', 'x', 'x', 25 , 'x', 'x',
 *	20      'x', 'x',  0 , 41 , 'x', 'x', 'x', 'x', 'x', 'x',
 *	30	'x', 'x', 'x', 'x', 'x', 'x', 18 , 'x', 'x', 'x',
 *	40	'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x',
 *	50	'x', 'x', 'x', 'x', 'x', 81 , 'x', 'x', 'x', 'x',
 *	60	'x', 42 , 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x',
 *	70	'x', 'x', 'x', 'x', 95 , 'x', 'x', 'x', 'x', 'x',
 *	80	'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 35 , 'x',
 *	90	'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x',
 */		
}

void print_board(int* positions, int player_count, int turn)
{	
	// board size:  210
	char board[] = {
	' ','l',' ','-',' ','-',' ','-',' ','-',' ','-',' ','-',' ','-',' ','-',' ','*','\n',
	' ','-',' ','l',' ','-',' ','-',' ','-',' ','-',' ','s',' ','S',' ','l',' ','-','\n',
	' ','-',' ','-',' ','L',' ','S',' ','-',' ','s',' ','s',' ','l',' ','-',' ','-','\n',
	' ','-',' ','-',' ','s',' ','-',' ','-',' ','l',' ','L',' ','-',' ','-',' ','-','\n',
	' ','-',' ','s',' ','l',' ','-',' ','-',' ','-','l','-',' ','-',' ','-',' ','-','\n',
	' ','-',' ','-','l','-',' ','s',' ','s',' ','S',' ','l',' ','-',' ','-',' ','-','\n',
	' ','-',' ','L',' ','s',' ','s',' ','-',' ','-',' ','-','l','l',' ','-',' ','-','\n',
	' ','-',' ','s',' ','s',' ','-',' ','S',' ','-',' ','-',' ','-','l','-',' ','-','\n',
	' ','-',' ','s',' ','-',' ','-',' ','s',' ','s',' ','-',' ','-',' ','L',' ','-','\n',
	' ','-',' ','-',' ','-',' ','-',' ','-',' ','s',' ','-',' ','-',' ','-',' ','-','\n'
	};
	
	// player position, converted from 10x10 game grid to 21x10 formatted grid
	for (int i = player_count - 1; i >= 0; i--) {
		board[21 * (positions[i] / 10) + 2 * (positions[i] % 10) + 1] = 49 + i;
	}
	board[21 * (positions[turn] / 10) + 2 * (positions[turn] % 10) + 1] = 49 + (turn);
	
	for (int i = 0; i < 210; i++) {
		printf("%c", board[i]);
	}
	
//	for (int i = 0; i < player_count; i++) {
//		printf("player %d pos: %d\n\n", 
//				i + 1, 
//				(90 - (positions[i] - positions[i] % 10)) + (positions[i] % 10));
//	}
}

