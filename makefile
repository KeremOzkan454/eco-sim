CC = gcc
NAME = eco-sim
CFLAGS = -Iinclude -Wall -Wextra
SRC = src/main.c src/animal.c src/world.c

$(NAME): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(NAME)

clean:
	rm -rf $(NAME)
