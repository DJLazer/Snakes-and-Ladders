#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "board_library.h"
#include "game_loop_library.h"

#ifdef _WIN32
#include <conio.h>
#else
#define clrscr() printf("\e[1;1H\e[2J")
#endif

#define START_POS 90

void game_loop(char *board, int *positions, int player_count);

int main()
{	
	int player_count = 0;
	while (1) {
		char buf[16];
		printf("How many players?: ");
		if (fgets(buf, sizeof(buf), stdin) == NULL) {
			printf("Input error.\n");
			return 1;
		}
		player_count = (int)strtol(buf, NULL, 10);

		if (player_count == 0) {
			printf("Oh\n");
			return 0;
		} else if (player_count < 2 || player_count > 4) {
			printf("\nMust have (2-4) players.\n\n");
			continue;
		} else {
			break;
		}
	}

	int positions[player_count];

	for (int i = 0; i < player_count; i++) {
		positions[i] = START_POS;
	}

	char *board = get_board();

	game_loop(board, positions, player_count);

	free(board);

	board = NULL;

	return 0;
}

void game_loop(char *board, int *positions, int player_count) {

	int turn = 0;
	while (1) {
		clrscr();

		print_board(positions, player_count, turn);
		printf("Player %d's turn.\n", turn + 1);
		printf("Press ENTER to roll.\n");
		getchar();

		int result = roll();
		printf("You rolled a %d!\n", result);

		int new_position = move(board, positions[turn], result);
		
		usleep(1200 * 1000);

		positions[turn] = new_position;

		if (new_position == 9) {
			printf("Player %d has won!.\n", turn + 1);
			break;
		}

		turn++;

		if (turn == player_count) {
			turn = 0;
		}
	}
}
