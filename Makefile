CC=gcc
CFLAGS=-Wall -Wextra -Iprojet_distributeur/include
TARGET=distributeur
SOURCES=projet_distributeur/main.c \
        projet_distributeur/src/boissons.c \
        projet_distributeur/src/caisse.c \
        projet_distributeur/src/interface.c \
        projet_distributeur/src/stats.c
OBJECTS=$(SOURCES:.c=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o $(TARGET)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(TARGET)