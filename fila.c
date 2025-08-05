#include "fila.h"
#include <stdio.h>

void inicializar(Fila *f) {
    f->inicio = 0;
    f->fim = -1;
    f->quantidade = 0;
}

int inserir(Fila *f, int valor) {
    if (cheia(*f)) {
        printf("Erro: Fila cheia. Não é possível inserir %d.\n", valor);
        return 0;
    }
    
    f->fim = (f->fim + 1) % TAMANHO_MAX;
    f->elementos[f->fim] = valor;
    f->quantidade++;
    return 1;
}

int remover(Fila *f, int *valor_removido) {
    if (vazia(*f)) {
        printf("Erro: Fila vazia. Não é possível remover.\n");
        return 0;
    }
    
    *valor_removido = f->elementos[f->inicio];
    f->inicio = (f->inicio + 1) % TAMANHO_MAX;
    f->quantidade--;
    return 1;
}

int consultar_inicio(Fila f, int *valor_consultado) {
    if (vazia(f)) {
        printf("Erro: Fila vazia. Não há elemento para consultar.\n");
        return 0;
    }
    
    *valor_consultado = f.elementos[f.inicio];
    return 1;
}

int vazia(Fila f) {
    return f.quantidade == 0;
}

int cheia(Fila f) {
    return f.quantidade == TAMANHO_MAX;
}