CC = clang
CFLAGS = -Wall -Wextra -std=c11

tictactoe: main.o board.o
	$(CC) $(CFLAGS) -o tictactoe main.o board.o

main.o: main.c board.h
board.o: board.c board.h

clean:
	rm -f tictactoe *.o

.PHONY: clean
