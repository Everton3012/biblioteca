#include <stdio.h>
#include <stdlib.h>
#include "livro.h"
#include "emprestimo.h"
#include "utils.h"

int main()
{
    system("chcp 65001 > nul");

    Livro *biblioteca = (Livro *)calloc(MAX_LIVROS, sizeof(Livro));
    Emprestimo *emprestimos = (Emprestimo *)malloc(MAX_EMPRESTIMOS * sizeof(Emprestimo));

    if (biblioteca == NULL || emprestimos == NULL)
    {
        printf("Erro ao alocar memória.\n");
        return 1;
    }

    int totalLivros = 0;
    int totalEmprestimos = 0;
    int opcao;
    do
    {
        exibirMenu();
        scanf("%d", &opcao);
        limparBuffer();

        switch (opcao)
        {
        case 1:
            cadastarLivro(biblioteca, &totalLivros);
            break;
        case 2:
            listarLivros(biblioteca, totalLivros);
            break;
        case 3:
            realizarEmprestimo(biblioteca, emprestimos, totalLivros, &totalEmprestimos);
            break;
        case 4:
            listarEmprestimos(biblioteca, emprestimos, totalEmprestimos);
            break;
        case 0:
            printf("Saindo da biblioteca. Até logo!\n");
            break;
        default:
            printf("Opção inválida. Por favor, tente novamente.\n");
            printf("\nPressione Enter para continuar...");
            getchar();
        }
    } while (opcao != 0);

    liberarMemoria(biblioteca, emprestimos);
    printf("Memória liberada. Encerrando programa.\n");

    return 0;
}