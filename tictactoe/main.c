#include <stdio.h>
#include "board.h"

static int read_move(char player, int *row, int *col) {
    printf("Player %c, enter row and column (Numbers: 1-3 Example: 2 3 ): ", player);

    while (scanf("%d %d", row, col) != 2) {
        int ch;
        while ((ch = getchar()) != '\n') {
            if (ch == EOF)
                return 0;
        }
        printf("Please enter two numbers, e.g. 2 3: ");
    }

    (*row)--;
    (*col)--;
    return 1;
}

int main(void) {
    char board[3][3];
    char player = 'X';
    int row, col;

    init_board(board);

    while (1) {
        print_board(board);

        if (!read_move(player, &row, &col)) {
            printf("\nGame abandoned.\n");
            return 0;
        }

        if (!place_move(board, row, col, player)) {
            printf("That square is taken or off the board, try again.\n");
            continue;
        }

        char winner = check_winner(board);
        if (winner != ' ') {
            print_board(board);
            printf("Player %c wins!\n", winner);
            return 0;
        }

        if (board_full(board)) {
            print_board(board);
            printf("It's a draw.\n");
            return 0;
        }

        player = (player == 'X') ? 'O' : 'X';
    }
}
