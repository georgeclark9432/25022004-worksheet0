#ifndef BOARD_H
#define BOARD_H

void init_board(char board[3][3]);
void print_board(char board[3][3]);
int place_move(char board[3][3], int row, int col, char player);
char check_winner(char board[3][3]);
int board_full(char board[3][3]);

#endif
