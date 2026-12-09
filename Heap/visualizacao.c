#include <stdio.h>
#include "heap.h"

static int preparar_exibicao(const Heap *h)
{
    if (h == NULL)
    {
        printf("Heap invalido.\n");
        return 0;
    }

    printf("%s\n", h->tipo == MIN_HEAP ? "Min-Heap" : "Max-Heap");

    if (h->tamanho <= 0)
    {
        printf("Estrutura vazia.\n");
        return 0;
    }

    return 1;
}

void exibir_vetor(const Heap *h)
{
    int i;

    if (!preparar_exibicao(h))
    {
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

    if (!preparar_exibicao(h))
    {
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
