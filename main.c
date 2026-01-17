#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "board_library.h"
#include "game_loop_library.h"

#define START_POS 90

void game_loop(int player_count);

int main()
{	
	char buf[16];
	printf("How many players?: ");
	if (fgets(buf, sizeof(buf), stdin) == NULL) {
		printf("Input error.\n");
		return 1;
	}
	char *endptr;
	int player_count = strtol(buf, &endptr, 10);

	if (player_count == 0) {
		printf("Oh\n");
	}

	int positions[player_count];

	for (int i = 0; i < player_count; i++) {
		positions[i] = START_POS;
	}

	char *board = get_board();

	print_board(positions, player_count);

	// game_loop(player_count);

	free(board);

	board = NULL;

	return 0;
}

void game_loop(int player_count) {
	
}
