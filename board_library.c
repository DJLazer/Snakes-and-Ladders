#define BOARD_SIZE 100

char *get_board()
{
	char *board = malloc(BOARD_SIZE * sizeof(int));

	if (board == NULL) {
		return NULL;
	}

	for (int i = 0; i < BOARD_SIZE; i++) {
		board[i] = 'x';
	}
	
	board[17] = 25;
	board[22] = 0;
	board[23] = 41;
	board[36] = 9;
	board[55] = 81;
	board[61] = 42;
	board[74] = 95;
	board[88] = 35;

/*               0    1    2    3    4    5    6    7    8    9
 *	00      'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x',
 *	10	'x', 'x', 'x', 'x', 'x', 'x', 'x', 25 , 'x', 'x',
 *	20      'x', 'x',  0 , 41 , 'x', 'x', 'x', 'x', 'x', 'x',
 *	30	'x', 'x', 'x', 'x', 'x', 'x',  9 , 'x', 'x', 'x',
 *	40	'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x',
 *	50	'x', 'x', 'x', 'x', 'x', 81 , 'x', 'x', 'x', 'x',
 *	60	'x', 42 , 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x',
 *	70	'x', 'x', 'x', 'x', 95 , 'x', 'x', 'x', 'x', 'x',
 *	80	'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 35 , 'x',
 *	90	'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x', 'x',
 */		
}

void print_board()
{

}
