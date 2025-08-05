#include <stdio.h>
#include "fila.h"

void imprimir_fila(Fila f) {
    printf("Fila: [");
    if (!vazia(f)) {
        int i, pos;
        for (i = 0, pos = f.inicio; i < f.quantidade; i++, pos = (pos + 1) % TAMANHO_MAX) {
            printf("%d", f.elementos[pos]);
            if (i < f.quantidade - 1) {
                printf(", ");
            }
        }
    }
    printf("]\n");
    printf("Início: %d, Fim: %d, Quantidade: %d\n\n", f.inicio, f.fim, f.quantidade);
}

int main() {
    Fila f;
    int valor, opcao;
    
    inicializar(&f);
    
    do {
        printf("\nMenu:\n");
        printf("1. Inserir elemento\n");
        printf("2. Remover elemento\n");
        printf("3. Consultar início\n");
        printf("4. Verificar se está vazia\n");
        printf("5. Verificar se está cheia\n");
        printf("6. Imprimir fila\n");
        printf("0. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);
        
        switch(opcao) {
            case 1:
                printf("Digite o valor a ser inserido: ");
                scanf("%d", &valor);
                if (inserir(&f, valor)) {
                    printf("Valor %d inserido com sucesso.\n", valor);
                }
                break;
            case 2:
                if (remover(&f, &valor)) {
                    printf("Valor %d removido com sucesso.\n", valor);
                }
                break;
            case 3:
                if (consultar_inicio(f, &valor)) {
                    printf("Início da fila: %d\n", valor);
                }
                break;
            case 4:
                if (vazia(f)) {
                    printf("A fila está vazia.\n");
                } else {
                    printf("A fila não está vazia.\n");
                }
                break;
            case 5:
                if (cheia(f)) {
                    printf("A fila está cheia.\n");
                } else {
                    printf("A fila não está cheia.\n");
                }
                break;
            case 6:
                imprimir_fila(f);
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opção inválida.\n");
        }
    } while (opcao != 0);
    
    return 0;
}