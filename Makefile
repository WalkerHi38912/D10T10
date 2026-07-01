CC = clang
CFLAGS = -Wall -Werror -Wextra -std=c99
TARGET_Q1 = ./build/Quest_1
TARGET_Q2 = ./build/Quest_2

.PHONY: all src/door_struct src/list_test clean

all: src/door_struct src/list_test

door_struct: src/dmanager_module.c
	@mkdir -p build
	$(CC) $(CFLAGS) src/dmanager_module.c -o $(TARGET_Q1)

list_test: src/list.c src/list_test.c
	@mkdir -p build
	$(CC) $(CFLAGS) src/list.c src/list_test.c -o $(TARGET_Q2)

clean:
	rm -rf build
