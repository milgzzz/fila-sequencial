#ifndef FILA_H
#define FILA_H

#define TAMANHO_MAX 5

typedef struct {
    int elementos[TAMANHO_MAX];
    int inicio;
    int fim;
    int quantidade;
} Fila;

// Inicializa uma fila vazia
void inicializar(Fila *f);

// Insere um elemento no final da fila (retorna 1 se sucesso, 0 se falha)
int inserir(Fila *f, int valor);

// Remove um elemento do início da fila (retorna 1 se sucesso, 0 se falha)
int remover(Fila *f, int *valor_removido);

// Consulta o elemento no início da fila (retorna 1 se sucesso, 0 se falha)
int consultar_inicio(Fila f, int *valor_consultado);

// Verifica se a fila está vazia (retorna 1 se vazia, 0 caso contrário)
int vazia(Fila f);

// Verifica se a fila está cheia (retorna 1 se cheia, 0 caso contrário)
int cheia(Fila f);

#endif