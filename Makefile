CC = clang
CFLAGS = -Wall -Werror -Wextra -std=gnu99
TARGET_Q1 = ./build/Quest_1
TARGET_Q2 = ./build/Quest_2
TARGET_Q3 = ./build/Quest_3

.PHONY: all door_struct list_test stack_test clean

all: door_struct list_test stack_test

door_struct: src/dmanager_module.c
	@mkdir -p build
	$(CC) $(CFLAGS) src/dmanager_module.c -o $(TARGET_Q1)

list_test: src/list.c src/list_test.c
	@mkdir -p build
	$(CC) $(CFLAGS) src/list.c src/list_test.c -o $(TARGET_Q2)

stack_test: src/stack.c src/stack_test.c
	@mkdir -p build
	$(CC) $(CFLAGS) src/stack.c src/stack_test.c -o $(TARGET_Q3)

clean:
	rm -rf build
