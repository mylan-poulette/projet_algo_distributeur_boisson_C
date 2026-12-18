CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
SRC = $(wildcard src/*.c)
OBJ = $(SRC:.c=.o)
EXEC = distributeur

.PHONY: all clean

all: $(EXEC)

$(EXEC):$(OBJ)
	$(CC)$(CFLAGS) -o $@ $^

%.o: %.c
	$(CC)$(CFLAGS) -c $< -o$@

clean:
	rm -f $(OBJ)$(EXEC)