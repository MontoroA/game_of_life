CC = gcc
CFLAGS = -Wall -Wextra -O2 -fopenmp

# Source files
SRC = main.c game.c utils.c
OBJ = $(SRC:.c=.o)

# Executable name
TARGET = game_of_life

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(TARGET)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)