#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "game_loop_library.h"

#define BOARD_SIZE 100

#define NO_JUMP -1

MoveResult move(const int *board, int pos, int amount)
{
	MoveResult move_result;

        if (pos < 10 && pos + amount >= 9) { // Win
		move_result.new_pos = 9;
		move_result.move_type = MOVE_WIN;
                return move_result;
		
        } else if (pos % 10 + amount >= 10) { // Wrap
                move_result.new_pos = pos + amount - 20;
        } else {
		move_result.new_pos = pos + amount;
	}

	char cur = board[move_result.new_pos];

	if (cur != NO_JUMP) {
		if ((int)cur > move_result.new_pos) {
			move_result.move_type = MOVE_SNAKE;
		} else {
			move_result.move_type = MOVE_LADDER;
		}
		move_result.new_pos = cur;
		return move_result;
	}
	
	move_result.move_type = MOVE_NORMAL;
        return move_result;
}

int roll()
{
	return rand() % 6 + 1;
}
