#include <stdio.h>
#include "heap.h"

void exibir_vetor(const Heap *h)
{
    int i;

    printf("\n%s\n", h->tipo == MIN_HEAP ? "MIN-HEAP - VENDAS" : "MAX-HEAP - COMPRAS");
    if (h->tamanho == 0)
    {
        printf("Estrutura vazia.\n");
        return;
    }

    printf("Indice    ID     Valor\n");
    for (i = 0; i < h->tamanho; i++)
    {
        printf("%-10d%-6lu %d\n", i, h->dados[i].id, h->dados[i].valor);
    }
    printf("Raiz: %d\n", h->dados[0].valor);
}

void exibir_arvore(const Heap *h)
{
    int i = 0;
    int fim = 1;
    int nivel;

    printf("\n%s\n", h->tipo == MIN_HEAP ? "MIN-HEAP - VENDAS" : "MAX-HEAP - COMPRAS");
    if (h->tamanho == 0)
    {
        printf("Estrutura vazia.\n");
        return;
    }

    for (nivel = 0; i < h->tamanho; nivel++)
    {
        printf("Nivel %d:", nivel);
        while (i < fim && i < h->tamanho)
        {
            printf(" %d", h->dados[i].valor);
            i++;
        }
        printf("\n");
        fim = 2 * fim + 1;
    }
}
