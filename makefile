CC = gcc
NAME = eco-sim
CFLAGS = -Iinclude -Wall -Wextra
SRC = src/main.c src/animal.c src/world.c

all: build

build:
	$(CC) $(CFLAGS) $(SRC) -o $(NAME)

clean:
	rm -rf $(NAME)
