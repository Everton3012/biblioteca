#ifndef UTILS_H
#define UTILS_H

#include "livro.h"
#include "emprestimo.h"

void limparBuffer();
void exibirMenu();
void liberarMemoria(Livro *biblioteca, Emprestimo *emprestimos);

#endif