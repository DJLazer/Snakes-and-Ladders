#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define BOARD_SIZE 100

int move(char *board, int pos, int amount)
{
	int new_pos;

        if (pos < 10 && pos + amount >= 9) { // Win
                return 9;
        } else if (pos % 10 + amount >= 10) { // Wrap around upwards
                new_pos = pos + amount - 20;
        } else {
		new_pos = pos + amount;
	}

	if (pos > BOARD_SIZE - 1) {
		return -1;
	}

	char cur = board[new_pos];

	if (cur != 'x') {
		if ((int)cur > new_pos) {
			printf("Snake!\n");
		} else {
			printf("Ladder!\n");
		}
		return cur;
	}

        return new_pos;
}

int roll()
{
	srand((unsigned)time(NULL));
	
	return rand() % 6 + 1;
}
