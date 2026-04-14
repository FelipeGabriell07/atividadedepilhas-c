#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    float nota;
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

void empilhar(Pilha* p, float nota) {
    No* novo = malloc(sizeof(No));
    novo->nota = nota;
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
        printf("%.2f\n", atual->nota);
        atual = atual->prox;
    }
}

float media(Pilha* p) {
    No* atual = p->topo;
    float soma = 0;
    int cont = 0;

    while (atual != NULL) {
        soma += atual->nota;
        cont++;
        atual = atual->prox;
    }

    if (cont == 0) return 0;
    return soma / cont;
}

int main() {
    Pilha* p = criar_pilha();
    int op;
    float nota;

    do {
        printf("1 Inserir\n2 Remover\n3 Imprimir\n0 Sair\n");
        scanf("%d", &op);

        switch(op) {
            case 1:
                scanf("%f", &nota);
                empilhar(p, nota);
                break;
            case 2:
                desempilhar(p);
                break;
            case 3:
                imprimir_pilha(p);
                printf("Media: %.2f\n", media(p));
                break;
        }
    } while(op != 0);

    return 0;
}