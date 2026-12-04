CC := gcc
CFLAGS := -std=c11 -Wall -Wextra -Wpedantic -O2
TARGET := study_planner
SRC := main.c $(wildcard Sorting/*.c Greedy/*.c Dynamic_Programming/*.c Backtracking/*.c Branch_and_Bound/*.c)
OBJ := $(SRC:.c=.o)

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJ) $(TARGET)
