#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int codigo;
    char nome[50];
    float preco;
} Produto;

typedef struct No {
    Produto produto;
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

Produto ler_produto() {
    Produto p;
    scanf("%d", &p.codigo);
    scanf("%s", p.nome);
    scanf("%f", &p.preco);
    return p;
}

void imprimir_produto(Produto p) {
    printf("%d %s %.2f\n", p.codigo, p.nome, p.preco);
}

void empilhar(Pilha* pilha, Produto prod) {
    No* novo = malloc(sizeof(No));
    novo->produto = prod;
    novo->prox = pilha->topo;
    pilha->topo = novo;
    pilha->tamanho++;
}

void desempilhar(Pilha* pilha) {
    if (pilha->topo == NULL) return;
    No* temp = pilha->topo;
    pilha->topo = temp->prox;
    free(temp);
    pilha->tamanho--;
}

void imprimir_pilha(Pilha* pilha) {
    No* atual = pilha->topo;
    while (atual != NULL) {
        imprimir_produto(atual->produto);
        atual = atual->prox;
    }
}

int main() {
    Pilha* p = criar_pilha();
    int op;

    do {
        printf("1 Empilhar\n2 Desempilhar\n3 Imprimir\n0 Sair\n");
        scanf("%d", &op);

        switch(op) {
            case 1:
                empilhar(p, ler_produto());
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