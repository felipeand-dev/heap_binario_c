#include <stdio.h>
#include "ofertas.h"

int ler_inteiro(int *valor)
{
    char linha[64];
    char extra;
    unsigned tamanho = 0;
    int caractere;
    long long numero;

    while ((caractere = getchar()) != '\n' && caractere != EOF)
    {
        if (tamanho < sizeof linha - 1 && caractere != '\0')
        {
            linha[tamanho++] = (char)caractere;
        }
        else
        {
            tamanho = sizeof linha;
        }
    }

    if (caractere == EOF && tamanho == 0)
    {
        return 0;
    }

    if (tamanho < sizeof linha)
    {
        linha[tamanho] = '\0';
        if (sscanf(linha, "%11lld %c", &numero, &extra) == 1 &&
            numero >= -2147483648LL && numero <= 2147483647LL)
        {
            *valor = (int)numero;
            return 1;
        }
    }

    return -1;
}

static void exibir_oferta(const char *mensagem, const Oferta *oferta)
{
    printf("%s: ID %lu | Valor: %d\n", mensagem, oferta->id, oferta->valor);
}

int cadastrar_oferta(Heap *h, unsigned long *proximo_id, const char *pergunta)
{
    Oferta oferta;
    int leitura;

    while (1)
    {
        printf("%s", pergunta);
        leitura = ler_inteiro(&oferta.valor);
        if (leitura == 0)
        {
            return 0;
        }
        if (leitura == 1 && oferta.valor > 0)
        {
            break;
        }
        printf("Valor invalido. Digite um inteiro positivo de 1 a 2147483647.\n");
    }

    oferta.id = *proximo_id;
    if (inserir(h, oferta))
    {
        exibir_oferta("Oferta cadastrada", &oferta);
        (*proximo_id)++;
    }
    else
    {
        printf("Estrutura cheia.\n");
    }

    return 1;
}

void remover_oferta(Heap *h)
{
    Oferta oferta;

    if (!remover_raiz(h, &oferta))
    {
        printf("Estrutura vazia.\n");
        return;
    }
    exibir_oferta("Oferta removida", &oferta);
}

void consultar_oferta(const Heap *h)
{
    Oferta oferta;

    if (!consultar_raiz(h, &oferta))
    {
        printf("Estrutura vazia.\n");
        return;
    }
    exibir_oferta("Melhor oferta", &oferta);
}
