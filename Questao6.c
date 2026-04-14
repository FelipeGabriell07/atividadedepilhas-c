#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char titulo[50];
    char autor[50];
    int paginas;
} Livro;

typedef struct No {
    Livro livro;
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

Livro ler_livro() {
    Livro l;
    scanf("%s", l.titulo);
    scanf("%s", l.autor);
    scanf("%d", &l.paginas);
    return l;
}

void imprimir_livro(Livro l) {
    printf("%s %s %d\n", l.titulo, l.autor, l.paginas);
}

void empilhar(Pilha* pilha, Livro livro) {
    No* novo = malloc(sizeof(No));
    novo->livro = livro;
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
        imprimir_livro(atual->livro);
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
                empilhar(p, ler_livro());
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