#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    char palavra[30];
    struct No* prox;
} No;

typedef struct {
    No* topo;
    int tamanho;
} Pilha;

Pilha* criar_pilha() {
    Pilha* p = malloc(sizeof(Pilha));
    p->topo = NULL;
    p->tamanho = 0;
    return p;
}

void empilhar(Pilha* p, char palavra[]) {
    No* novo = malloc(sizeof(No));
    strcpy(novo->palavra, palavra);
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
        printf("%s\n", atual->palavra);
        atual = atual->prox;
    }
}

int main() {
    Pilha* p = criar_pilha();
    int op;
    char palavra[30];

    do {
        printf("1 Empilhar\n2 Desempilhar\n3 Imprimir\n0 Sair\n");
        scanf("%d", &op);

        switch(op) {
            case 1:
                scanf("%s", palavra);
                empilhar(p, palavra);
                break;
            case 2:
                desempilhar(p);
                break;
            case 3:
                imprimir_pilha(p);
                break;
        }
    } while(op != 0);

    return 0;
}