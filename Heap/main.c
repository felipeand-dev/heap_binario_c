#include <stdio.h>
#include "heap.h"

static int ler_inteiro(int *valor)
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

    printf("Entrada invalida. Digite um inteiro de -2147483648 a 2147483647.\n");
    return -1;
}

static void exibir_menu(void)
{
    printf("\n====================================\n");
    printf("       SISTEMA DE OFERTAS\n");
    printf("====================================\n");
    printf("VENDAS\n");
    printf("1. Cadastrar oferta de venda\n");
    printf("2. Remover menor oferta de venda\n");
    printf("3. Consultar menor oferta de venda\n");
    printf("4. Limpar vendas\n");
    printf("\nCOMPRAS\n");
    printf("5. Cadastrar oferta de compra\n");
    printf("6. Remover maior oferta de compra\n");
    printf("7. Consultar maior oferta de compra\n");
    printf("8. Limpar compras\n");
    printf("\n9. Exibir vetores\n");
    printf("10. Exibir arvores\n");
    printf("0. Sair\n");
    printf("====================================\n");
    printf("Escolha uma opcao: ");
}

int main(void)
{
    Heap vendas;
    Heap compras;
    Oferta oferta;
    unsigned long proximo_id = 1;
    int opcao;
    int leitura;

    inicializar(&vendas, MIN_HEAP);
    inicializar(&compras, MAX_HEAP);

    do
    {
        exibir_menu();
        leitura = ler_inteiro(&opcao);
        if (leitura != 1)
        {
            continue;
        }

        switch (opcao)
        {
        case 1:
            printf("Valor da oferta de venda: ");
            leitura = ler_inteiro(&oferta.valor);
            if (leitura != 1)
            {
                break;
            }

            oferta.id = proximo_id;
            if (inserir(&vendas, oferta))
            {
                printf("Oferta cadastrada: ID %lu | Valor: %d\n", oferta.id, oferta.valor);
                proximo_id++;
            }
            else
            {
                printf("Estrutura cheia.\n");
            }
            break;

        case 2:
            if (remover_raiz(&vendas, &oferta))
            {
                printf("Oferta removida: ID %lu | Valor: %d\n", oferta.id, oferta.valor);
            }
            else
            {
                printf("Estrutura vazia.\n");
            }
            break;

        case 3:
            if (consultar_raiz(&vendas, &oferta))
            {
                printf("Melhor oferta: ID %lu | Valor: %d\n", oferta.id, oferta.valor);
            }
            else
            {
                printf("Estrutura vazia.\n");
            }
            break;

        case 4:
            limpar(&vendas);
            printf("Vendas limpas.\n");
            break;

        case 5:
            printf("Valor da oferta de compra: ");
            leitura = ler_inteiro(&oferta.valor);
            if (leitura != 1)
            {
                break;
            }

            oferta.id = proximo_id;
            if (inserir(&compras, oferta))
            {
                printf("Oferta cadastrada: ID %lu | Valor: %d\n", oferta.id, oferta.valor);
                proximo_id++;
            }
            else
            {
                printf("Estrutura cheia.\n");
            }
            break;

        case 6:
            if (remover_raiz(&compras, &oferta))
            {
                printf("Oferta removida: ID %lu | Valor: %d\n", oferta.id, oferta.valor);
            }
            else
            {
                printf("Estrutura vazia.\n");
            }
            break;

        case 7:
            if (consultar_raiz(&compras, &oferta))
            {
                printf("Melhor oferta: ID %lu | Valor: %d\n", oferta.id, oferta.valor);
            }
            else
            {
                printf("Estrutura vazia.\n");
            }
            break;

        case 8:
            limpar(&compras);
            printf("Compras limpas.\n");
            break;

        case 9:
            exibir_vetor(&vendas);
            exibir_vetor(&compras);
            break;

        case 10:
            exibir_arvore(&vendas);
            exibir_arvore(&compras);
            break;

        case 0:
            printf("\nPrograma encerrado.\n");
            return 0;

        default:
            printf("Opcao invalida.\n");
            break;
        }
    } while (leitura != 0);

    printf("\nPrograma encerrado.\n");
    return 0;
}
