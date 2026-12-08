#include <stdio.h>
#include "heap.h"

int remover_raiz(Heap *h, Oferta *removida)
{
    int i = 0;
    int esquerda;
    int direita;
    int melhor;

    if (h->tamanho == 0)
    {
        return 0;
    }

    *removida = h->dados[0];
    h->tamanho--;
    if (h->tamanho == 0)
    {
        return 1;
    }

    h->dados[0] = h->dados[h->tamanho];

    while (2 * i + 1 < h->tamanho)
    {
        esquerda = 2 * i + 1;
        direita = 2 * i + 2;
        melhor = esquerda;

        if (direita < h->tamanho &&
            tem_prioridade(h->tipo, h->dados[direita].valor, h->dados[esquerda].valor))
        {
            melhor = direita;
        }

        if (!tem_prioridade(h->tipo, h->dados[melhor].valor, h->dados[i].valor))
        {
            break;
        }

        printf("Descida: %d [%d] <-> %d [%d]\n",
               h->dados[i].valor, i, h->dados[melhor].valor, melhor);
        heap_trocar(&h->dados[i], &h->dados[melhor]);
        i = melhor;
    }

    return 1;
}

int consultar_raiz(const Heap *h, Oferta *raiz)
{
    if (h->tamanho == 0)
    {
        return 0;
    }

    *raiz = h->dados[0];
    return 1;
}

void limpar(Heap *h)
{
    h->tamanho = 0;
}
