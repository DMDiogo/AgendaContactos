#ifndef LISTA_H
#define LISTA_H

typedef struct {
    char nome[100];
    char telefone[100];
    char email[100];
} contacto;

typedef struct no Lista;

int lista_inserir(Lista **inicio, contacto novo);

const contacto *lista_pesquisar(
    const Lista *inicio, const char *nome
);

int lista_remover(Lista **inicio, const char *nome);

void lista_listar(const Lista *inicio);

void lista_libertar(Lista **inicio);

#endif