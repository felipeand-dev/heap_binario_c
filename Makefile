CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic -Werror
FONTES = main.c insercao.c remocao.c visualizacao.c

heap: $(FONTES) heap.h
	$(CC) $(CFLAGS) $(FONTES) -o $@

.PHONY: clean
clean:
	rm -f heap
