#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

void limparBuffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

void exibirMenu()
{
    printf("==========================================\n");
    printf("Bem-vindo à Biblioteca\n");
    printf("==========================================\n");
    printf("1. Cadastrar livro\n");
    printf("2. Listar livros\n");
    printf("3. Emprestar livro\n");
    printf("4. Listar livros emprestados\n");
    printf("0. Sair\n");
    printf("------------------------------------------\n");
    printf("Escolha uma opção: ");
}

void liberarMemoria(Livro *biblioteca, Emprestimo *emprestimos)
{
    free(biblioteca);
    free(emprestimos);
}