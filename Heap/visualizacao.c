#include <stdio.h>
#include "heap.h"

static const char *nome_heap(TipoHeap tipo)
{
    return tipo == MIN_HEAP ? "Min-Heap" : "Max-Heap";
}

static void exibir_oferta(const Oferta *oferta)
{
    printf("ID: %lu | Valor: %d", oferta->id, oferta->valor);
}

void exibir_vetor(const Heap *h)
{
    int i;

    if (h == NULL)
    {
        printf("Heap invalido.\n");
        return;
    }

    printf("%s\n", nome_heap(h->tipo));

    if (h->tamanho <= 0)
    {
        printf("Estrutura vazia.\n");
        return;
    }

    printf("Indice: ");
    for (i = 0; i < h->tamanho; i++)
    {
        printf("[%d] ", i);
    }

    printf("\nDados:  ");
    for (i = 0; i < h->tamanho; i++)
    {
        printf("[");
        exibir_oferta(&h->dados[i]);
        printf("] ");
    }

    printf("\nRaiz: ");
    exibir_oferta(&h->dados[0]);
    printf("\n");
}

void exibir_arvore(const Heap *h)
{
    int inicio = 0;
    int fim = 0;
    int nivel = 0;
    int i;

    if (h == NULL)
    {
        printf("Heap invalido.\n");
        return;
    }

    printf("%s\n", nome_heap(h->tipo));

    if (h->tamanho <= 0)
    {
        printf("Estrutura vazia.\n");
        return;
    }

    while (inicio < h->tamanho)
    {
        printf("Nivel %d: ", nivel);

        for (i = inicio; i <= fim && i < h->tamanho; i++)
        {
            printf("[%d: ID %lu, valor %d] ",
                   i, h->dados[i].id, h->dados[i].valor);
        }

        printf("\n");

        inicio = (2 * inicio) + 1;
        fim = (2 * fim) + 2;
        nivel++;
    }
}
