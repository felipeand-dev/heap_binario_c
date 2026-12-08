#include <stdio.h>
#include "heap.h"

void inicializar(Heap *h, TipoHeap tipo)
{
    h->tamanho = 0;
    h->tipo = tipo;
}

int inserir(Heap *h, Oferta oferta)
{
    int i;
    int pai;

    if (h->tamanho == MAX_HEAP_CAP)
    {
        return 0;
    }

    i = h->tamanho;
    h->dados[i] = oferta;
    h->tamanho++;

    while (i > 0)
    {
        pai = (i - 1) / 2;
        if (!tem_prioridade(h->tipo, h->dados[i].valor, h->dados[pai].valor))
        {
            break;
        }

        printf("Subida: %d [%d] <-> %d [%d]\n",
               h->dados[i].valor, i, h->dados[pai].valor, pai);
        heap_trocar(&h->dados[i], &h->dados[pai]);
        i = pai;
    }

    return 1;
}
