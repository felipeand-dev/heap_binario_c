#include <stdio.h>
#include "ofertas.h"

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
    unsigned long proximo_id = 1;
    int opcao;
    int leitura;

    inicializar(&vendas, MIN_HEAP);
    inicializar(&compras, MAX_HEAP);

    do
    {
        exibir_menu();
        leitura = ler_inteiro(&opcao);
        if (leitura == 0)
        {
            break;
        }
        if (leitura < 0)
        {
            printf("Entrada invalida. Digite o numero da opcao.\n");
            continue;
        }

        switch (opcao)
        {
        case 1:
            leitura = cadastrar_oferta(&vendas, &proximo_id, "Valor da oferta de venda: ");
            break;

        case 2:
            remover_oferta(&vendas);
            break;

        case 3:
            consultar_oferta(&vendas);
            break;

        case 4:
            limpar(&vendas);
            printf("Vendas limpas.\n");
            break;

        case 5:
            leitura = cadastrar_oferta(&compras, &proximo_id, "Valor da oferta de compra: ");
            break;

        case 6:
            remover_oferta(&compras);
            break;

        case 7:
            consultar_oferta(&compras);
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
