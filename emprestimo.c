#include <stdio.h>
#include <string.h>
#include "emprestimo.h"
#include "utils.h"

void realizarEmprestimo(Livro *biblioteca, Emprestimo *emprestimos, int totalLivros, int *totalEmprestimos)
{
    printf("--- Realizar Emprestimo ---\n\n");

    if (*totalEmprestimos >= MAX_EMPRESTIMOS)
    {
        printf("Limite de empréstimos atingido.\n");
    }
    else
    {
        printf("Livros disponíveis para empréstimo:\n");
        int disponiveis = 0;
        for (int i = 0; i < totalLivros; i++)
        {
            if (biblioteca[i].disponivel)
            {
                printf("%d - %s\n", i + 1, biblioteca[i].nome);
                disponiveis++;
            }
        }

        if (disponiveis == 0)
        {
            printf("Nenhum livro disponível para empréstimo.\n");
        }
        else
        {
            printf("\nDigite o número do livro que deseja emprestar: ");
            int numLivro;
            scanf("%d", &numLivro);
            limparBuffer();

            int indiceLivro = numLivro - 1;
            if (indiceLivro >= 0 && indiceLivro < totalLivros && biblioteca[indiceLivro].disponivel)
            {
                printf("Digite o nome do usuario: ");
                fgets(emprestimos[*totalEmprestimos].nomeUsuario, TAM_STRING, stdin);
                emprestimos[*totalEmprestimos].nomeUsuario[strcspn(emprestimos[*totalEmprestimos].nomeUsuario, "\n")] = '\0';

                emprestimos[*totalEmprestimos].indiceLivro = indiceLivro;
                biblioteca[indiceLivro].disponivel = 0;

                (*totalEmprestimos)++;
                printf("\nEmpréstimo realizado com sucesso!\n");
            }
            else
            {
                printf("Número inválido ou livro indisponível.\n");
            }
        }
    }
    printf("\nPressione Enter para continuar...");
    getchar();
}

void listarEmprestimos(Livro *biblioteca, Emprestimo *emprestimos, int totalEmprestimos)
{
    printf("--- Lista de Emprestimos ---\n\n");
    if (totalEmprestimos == 0)
    {
        printf("Nenhum emprestimo realizado.\n");
    }
    else
    {
        for (int i = 0; i < totalEmprestimos; i++)
        {
            int indiceLivro = emprestimos[i].indiceLivro;
            printf("------------------------------------------\n");
            printf("Emprestimo %d:\n", i + 1);
            printf("Livro: %s\n", biblioteca[indiceLivro].nome);
            printf("Usuario: %s\n", emprestimos[i].nomeUsuario);
        }
    }
    printf("\nPressione Enter para continuar...");
    getchar();
}