#ifndef OFERTAS_H
#define OFERTAS_H

#include "heap.h"

int ler_inteiro(int *valor);
int cadastrar_oferta(Heap *h, unsigned long *proximo_id, const char *pergunta);
void remover_oferta(Heap *h);
void consultar_oferta(const Heap *h);

#endif
