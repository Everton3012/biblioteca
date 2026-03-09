#include <stdio.h>
#include <string.h>
#include "livro.h"
#include "utils.h"

void cadastarLivro(Livro *biblioteca, int *totalLivros)
{
    printf("==========================================\n");
    printf("Cadastrar Livro\n");
    printf("------------------------------------------\n");
    if (*totalLivros < MAX_LIVROS)
    {
        printf("Digite o nome do livro: ");
        fgets(biblioteca[*totalLivros].nome, TAM_STRING, stdin);
        biblioteca[*totalLivros].nome[strcspn(biblioteca[*totalLivros].nome, "\n")] = '\0';

        printf("Digite o autor do livro: ");
        fgets(biblioteca[*totalLivros].autor, TAM_STRING, stdin);
        biblioteca[*totalLivros].autor[strcspn(biblioteca[*totalLivros].autor, "\n")] = '\0';

        printf("Digite a editora do livro: ");
        fgets(biblioteca[*totalLivros].editora, TAM_STRING, stdin);
        biblioteca[*totalLivros].editora[strcspn(biblioteca[*totalLivros].editora, "\n")] = '\0';

        printf("Digite a edição do livro: ");
        scanf("%d", &biblioteca[*totalLivros].edicao);
        limparBuffer();
        biblioteca[*totalLivros].disponivel = 1;
        (*totalLivros)++;
        printf("Livro cadastrado com sucesso!\n");
    }
    else
    {
        printf("Capacidade máxima de livros atingida.\n");
    }
}

void listarLivros(const Livro *biblioteca, int totalLivros)
{
    printf("==========================================\n");
    printf("Lista de Livros\n");
    printf("------------------------------------------\n");
    if (totalLivros > 0)
    {
        for (int i = 0; i < totalLivros; i++)
        {
            printf("Livro %d:\n", i + 1);
            printf("Nome: %s\n", biblioteca[i].nome);
            printf("Autor: %s\n", biblioteca[i].autor);
            printf("Editora: %s\n", biblioteca[i].editora);
            printf("Edição: %d\n", biblioteca[i].edicao);
            printf("------------------------------------------\n");
        }
    }
    printf("\nPressione Enter para continuar...");
    getchar();
}