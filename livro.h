#ifndef LIVRO_H
#define LIVRO_H

#define MAX_LIVROS 50
#define TAM_STRING 100

typedef struct
{
    char nome[TAM_STRING];
    char autor[TAM_STRING];
    char editora[TAM_STRING];
    int edicao;
    int disponivel;
} Livro;

void cadastarLivro(Livro *biblioteca, int *totalLivros);
void listarLivros(const Livro *biblioteca, int totalLivros);

#endif