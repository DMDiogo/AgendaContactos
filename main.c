
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista.h"

void lerTexto(char texto[], int tamanho) {

    fgets(texto, tamanho, stdin);

    texto[strcspn(texto, "\n")] = '\0';
}

int main() {

    Lista *agenda = NULL;
    contacto novo;
    const contacto *encontrado;

    char nome[100];
    char opcaoTexto[20];

    int opcao;
    int resultado;

    do {

        printf("\n===== AGENDA DE CONTACTOS =====\n");
        printf("1 - Inserir contacto\n");
        printf("2 - Pesquisar contacto\n");
        printf("3 - Remover contacto\n");
        printf("4 - Listar contactos\n");
        printf("5 - Libertar agenda e sair\n");
        printf("Escolha uma opcao: ");

        lerTexto(opcaoTexto, sizeof(opcaoTexto));
        opcao = atoi(opcaoTexto);

        switch (opcao) {

            case 1:

                printf("\nNome: ");
                lerTexto(novo.nome, sizeof(novo.nome));

                printf("Telefone: ");
                lerTexto(novo.telefone, sizeof(novo.telefone));

                printf("Email: ");
                lerTexto(novo.email, sizeof(novo.email));

                resultado = lista_inserir(&agenda, novo);

                if (resultado == 1) {
                    printf("\nContacto inserido com sucesso!\n");
                }
                else if (resultado == 0) {
                    printf("\nErro: nome ja existente!\n");
                }
                else {
                    printf("\nErro: memoria insuficiente!\n");
                }

                break;

            case 2:

                printf("\nNome a pesquisar: ");
                lerTexto(nome, sizeof(nome));

                encontrado = lista_pesquisar(agenda, nome);

                if (encontrado != NULL) {

                    printf("\nContacto encontrado!\n");
                    printf("Nome: %s\n", encontrado->nome);
                    printf("Telefone: %s\n", encontrado->telefone);
                    printf("Email: %s\n", encontrado->email);

                } else {

                    printf("\nContacto nao encontrado!\n");
                }

                break;

            case 3:

                printf("\nNome a remover: ");
                lerTexto(nome, sizeof(nome));

                resultado = lista_remover(&agenda, nome);

                if (resultado == 1) {
                    printf("\nContacto removido!\n");
                } else {
                    printf("\nContacto nao encontrado!\n");
                }

                break;

            case 4:

                printf("\n===== LISTA DE CONTACTOS =====\n");
                lista_listar(agenda);

                break;

            case 5:

                lista_libertar(&agenda);

                printf("\nAgenda libertada. Programa terminado!\n");

                break;

            default:

                printf("\nOpcao invalida!\n");
        }

    } while (opcao != 5);

    return 0;
}