CFLAGS = -std=c99 -Wall -Wextra -Wpedantic -Werror -fsanitize=address,undefined -g

C-Program: C-Program.c
	$(CC) $(CFLAGS) -o $@ $< -lm

.PHONY: test clean
test: C-Program
	./test.sh

clean:
	rm -f C-Program
