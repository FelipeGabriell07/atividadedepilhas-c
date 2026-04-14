#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No* prox;
} No;

typedef struct {
    No* topo;
    int tamanho;
} Pilha;

Pilha* criar_pilha() {
    Pilha* p = (Pilha*) malloc(sizeof(Pilha));
    p->topo = NULL;
    p->tamanho = 0;
    return p;
}

void empilhar(Pilha* p, int valor) {
    No* novo = (No*) malloc(sizeof(No));
    novo->valor = valor;
    novo->prox = p->topo;
    p->topo = novo;
    p->tamanho++;
}

void desempilhar(Pilha* p) {
    if (p->topo == NULL) return;
    No* temp = p->topo;
    p->topo = temp->prox;
    free(temp);
    p->tamanho--;
}

void imprimir_pilha(Pilha* p) {
    No* atual = p->topo;
    while (atual != NULL) {
        printf("%d\n", atual->valor);
        atual = atual->prox;
    }
}

int contar_pares(Pilha* p) {
    No* atual = p->topo;
    int cont = 0;
    while (atual != NULL) {
        if (atual->valor % 2 == 0) cont++;
        atual = atual->prox;
    }
    return cont;
}

int main() {
    Pilha* p = criar_pilha();
    int op, valor;

    do {
        printf("1 Empilhar\n2 Desempilhar\n3 Imprimir\n0 Sair\n");
        scanf("%d", &op);

        switch(op) {
            case 1:
                scanf("%d", &valor);
                empilhar(p, valor);
                break;
            case 2:
                desempilhar(p);
                break;
            case 3:
                imprimir_pilha(p);
                printf("Pares: %d\n", contar_pares(p));
                break;
        }
    } while(op != 0);

    return 0;
}