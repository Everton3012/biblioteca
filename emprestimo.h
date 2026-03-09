#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H

#include "livro.h"

#define MAX_EMPRESTIMOS 100

typedef struct
{
    int indiceLivro;
    char nomeUsuario[TAM_STRING];
} Emprestimo;

void realizarEmprestimo(Livro *biblioteca, Emprestimo *emprestimos, int totalLivros, int *totalEmprestimos);
void listarEmprestimos(Livro *biblioteca, Emprestimo *emprestimos, int totalEmprestimos);

#endif