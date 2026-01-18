#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <ctype.h>
#include <stdbool.h>
#include <time.h>
#include "board_library.h"
#include "game_loop_library.h"

#include "platform.h"
/*
#ifdef _WIN32
#include <conio.h>
#else
#define clrscr() printf("\e[1;1H\e[2J")
#endif
*/

#define START_POS 90

void game_loop(const int *board, int *positions, int player_count);
int get_int_in_range(char *prompt, int r1, int r2);

int main()
{	
	int player_count = get_int_in_range("How many players? (2-4): ", 2, 4);

	if (player_count == -1) {
		printf("Input error.\n");
		return 1;
	}
	
	int positions[player_count];

	for (int i = 0; i < player_count; i++) {
		positions[i] = START_POS;
	}

	int *board = get_board();

	if (board == NULL) {
		printf("Failed to get board.\n");
		return 1;
	}
	
	srand(time(NULL));
	game_loop(board, positions, player_count);

	free(board);

	board = NULL;

	return 0;
}

void game_loop(const int *board, int *positions, int player_count)
{

	int turn = 0;
	bool running = true;
	while (running) {
		CLEAR_SCREEN();

		print_board(positions, player_count, turn);
		printf("Player %d's turn.\n", turn + 1);
		printf("Press ENTER to roll.\n");
		
		char input = getchar();

		if (input == 'q' || input == 'Q') {
			break;
		}

		int result = roll();
		printf("You rolled a %d!\n", result);

		SLEEP_MS(300);
		
		MoveResult move_result = move(board, positions[turn], result);

		switch (move_result.move_type) {
			case MOVE_SNAKE:	puts("Snake!"); break;
			case MOVE_LADDER:	puts("Ladder!\n"); break;
			case MOVE_WIN:		printf("Player %d won!\n", turn + 1); return;
			case MOVE_NORMAL: 	break;
		}
		
		SLEEP_MS(1000);

		positions[turn] = move_result.new_pos;	

		turn++;

		if (turn == player_count) {
			turn = 0;
		}
	}
}

int get_int_in_range(char *prompt, int r1, int r2)
{
	while(1) {
		char buf[16];

		printf("%s", prompt);

		if (fgets(buf, sizeof(buf), stdin) == NULL) {
			return -1;
		}
		
		char *endptr;
		long val = strtol(buf, &endptr, 10);

		if (endptr == buf || *endptr != '\n') {
			printf("Must be a number.\n");
			continue;
		}

		if (val < r1 || val > r2) {
			printf("Must be in range (%d-%d).\n", r1, r2);
		}

		return (int)val;
	}
}
