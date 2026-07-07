CC = gcc
CFLAGS = -Wall -Wextra

SRC = \
	main.c \
	src/pdp/cpu.c \
	src/pdp/modes.c \
	src/pdp/gs.c \
	src/pdp/instruction_double.c

OBJ = $(SRC:.c=.o)

OUT = kiwi11

all: $(OUT)

$(OUT): $(OBJ)
	$(CC) $(CFLAGS) $^ -o $@ -Iinclude

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@ -Iinclude

.PHONY: clean

clean:
	rm -f $(OUT) $(OBJ)

