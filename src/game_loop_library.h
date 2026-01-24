typedef enum {
        MOVE_NORMAL,
        MOVE_SNAKE,
        MOVE_LADDER,
        MOVE_WIN
} MoveType;

typedef struct {
        int new_pos;
        MoveType move_type;
} MoveResult;

MoveResult move(const int *board, int pos, int amount);
int roll();

