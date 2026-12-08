#ifndef HEAP_H
#define HEAP_H

#define MAX_HEAP_CAP 100
#define MAX MAX_HEAP_CAP

typedef enum { MIN_HEAP, MAX_HEAP } TipoHeap;

typedef struct {
    unsigned long id;
    int valor;
} Oferta;

typedef struct {
    Oferta dados[MAX];
    int tamanho;
    TipoHeap tipo;
} Heap;

static inline int heap_comparar(TipoHeap tipo, int a, int b) {
    return tipo == MIN_HEAP ? a < b : a > b;
}

static inline void heap_trocar(Oferta *a, Oferta *b) {
    Oferta temp = *a;
    *a = *b;
    *b = temp;
}

static inline int tem_prioridade(TipoHeap tipo, int a, int b) {
    return heap_comparar(tipo, a, b);
}

/* Integrante 1: insercao.c */
void inicializar(Heap *h, TipoHeap tipo);
int inserir(Heap *h, Oferta oferta);

/* Integrante 2: remocao.c */
int remover_raiz(Heap *h, Oferta *removida);
int consultar_raiz(const Heap *h, Oferta *raiz);
void limpar(Heap *h);

/* Integrante 3: visualizacao.c */
void exibir_vetor(const Heap *h);
void exibir_arvore(const Heap *h);

/* Operacoes int: 1 = sucesso, 0 = falha.
   Valores negativos e repetidos sao aceitos pelo nucleo. */
#endif
