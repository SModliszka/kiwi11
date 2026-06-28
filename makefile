CC = gcc


BIN = kiwi11


$(BIN): main.c
	$(CC) $< -o $@


