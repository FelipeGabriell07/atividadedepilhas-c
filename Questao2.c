#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    char c;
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

void empilhar(Pilha* p, char c) {
    No* novo = malloc(sizeof(No));
    novo->c = c;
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
        printf("%c\n", atual->c);
        atual = atual->prox;
    }
}

void mostrar_topo(Pilha* p) {
    if (p->topo != NULL)
        printf("Topo: %c\n", p->topo->c);
}

int main() {
    Pilha* p = criar_pilha();
    int op;
    char c;

    do {
        printf("1 Empilhar\n2 Desempilhar\n3 Imprimir\n0 Sair\n");
        scanf("%d", &op);

        switch(op) {
            case 1:
                scanf(" %c", &c);
                empilhar(p, c);
                break;
            case 2:
                desempilhar(p);
                break;
            case 3:
                imprimir_pilha(p);
                mostrar_topo(p);
                break;
        }
    } while(op != 0);

    return 0;
}