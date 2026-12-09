CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic -Werror
FONTES = Heap/main.c Heap/ofertas.c Heap/insercao.c Heap/remocao.c Heap/visualizacao.c

heap: $(FONTES) Heap/heap.h Heap/ofertas.h Makefile
	$(CC) $(CFLAGS) $(FONTES) -o $@

.PHONY: clean
clean:
	rm -f heap
