#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista.h"

struct no {
    contacto dados;
    struct no *prox;
};

int lista_inserir(Lista **inicio, contacto novo) {

    Lista **atual = inicio;
    Lista *novoNo;

    while (*atual != NULL &&
           strcmp((*atual)->dados.nome, novo.nome) < 0) {

        atual = &((*atual)->prox);
           }

    if (*atual != NULL &&
        strcmp((*atual)->dados.nome, novo.nome) == 0) {

        return 0;
        }

    novoNo = malloc(sizeof(Lista));

    if (novoNo == NULL) {
        return -1;
    }

    novoNo->dados = novo;

    novoNo->prox = *atual;
    *atual = novoNo;

    return 1;
}

const contacto *lista_pesquisar(
    const Lista *inicio, const char *nome) {

    while (inicio != NULL) {

        int comparacao = strcmp(inicio->dados.nome, nome);

        if (comparacao == 0) {
            return &inicio->dados;
        }

        if (comparacao > 0) {
            break;
        }

        inicio = inicio->prox;
    }

    return NULL;
}

int lista_remover(Lista **inicio, const char *nome) {

    Lista *aux;
    Lista **atual = inicio;

    while (*atual != NULL &&
           strcmp((*atual)->dados.nome, nome) < 0) {

        atual = &((*atual)->prox);
           }

    if (*atual == NULL ||
        strcmp((*atual)->dados.nome, nome) != 0) {

        return 0;
        }

    aux = *atual;

    *atual = aux->prox;

    free(aux);

    return 1;
}

void lista_listar(const Lista *inicio) {

    if (inicio == NULL) {
        printf("\nAgenda vazia!\n");
        return;
    }

    while (inicio != NULL) {

        printf("\nNome: %s", inicio->dados.nome);
        printf("\nTelefone: %s", inicio->dados.telefone);
        printf("\nEmail: %s\n", inicio->dados.email);

        inicio = inicio->prox;
    }
}

void lista_libertar(Lista **inicio) {

    Lista *aux;

    while (*inicio != NULL) {

        aux = *inicio;

        *inicio = (*inicio)->prox;

        free(aux);
    }
}