#include <time.h>
#include <stdlib.h>

#define BOARD_SIZE 100

int move(char *board, int pos, int amount)
{
        if (pos < 10 && pos + amount >= 9) { // Win
                return 9;
        } else if (pos % 10 + amount >= 10) { // Wrap around upwards
                return pos + amount - 20;
        }

	if (pos > BOARD_SIZE - 1) {
		return -1;
	}

	char cur = board[pos + amount];

	if (cur != 'x') {
		return cur;
	}

        return pos + amount;
}

int roll()
{
	srand((unsigned)time(NULL));
	
	return rand() % 6 + 1;
}
