# Heap Binário (Min-Heap e Max-Heap)

Instituto Federal Baiano – Campus Guanambi
Curso: Análise e Desenvolvimento de Sistemas
Disciplina: Estrutura de Dados
Professor: Reinaldo Cotrim

## Descrição do projeto

Desenvolvemos um sistema de ofertas de compra e venda utilizando Heap Binário em linguagem C.

O sistema utiliza duas estruturas independentes: o Min-Heap, responsável por armazenar as ofertas de venda e
manter o menor valor na raiz, e o Max-Heap, responsável por armazenar as ofertas de compra e manter o maior
valor na raiz.

Cada estrutura utiliza um vetor com capacidade para 100 ofertas. Por meio do menu, é possível cadastrar,
remover e consultar ofertas, visualizar os vetores e as árvores por níveis, além de limpar as estruturas.

Os dados são armazenados em memória durante a execução do programa.

## Compilação

Na raiz do repositório, compile com o Makefile.

    make

Para compilar diretamente com o GCC, execute este comando na pasta dos arquivos .c.

    gcc -std=c11 -Wall -Wextra -Wpedantic -Werror main.c ofertas.c insercao.c remocao.c visualizacao.c -o heap

## Execução

Após a compilação, execute:

    ./heap

Selecione a operação desejada no menu e siga as instruções apresentadas no terminal. Para encerrar o programa, selecione a opção 0.

No cadastro, digite um inteiro de 1 a 2147483647. Para uma entrada inválida, o programa pede outro valor.

## Casos de teste

Os quatro casos de teste solicitados pelo professor estão disponíveis no arquivo casos_de_teste.txt,
localizado na pasta testes. Nesse arquivo, apresentamos as entradas, os procedimentos e os resultados
esperados de cada teste.
