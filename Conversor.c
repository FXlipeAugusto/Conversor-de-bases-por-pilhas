#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"
#include "conversor.h"

int main() {
    int resposta;
    int valor = -1; 
    char *resultado;

    do {
        do {
            printf("\nBoas-vindas ao conversor de bases. O que deseja fazer?\n");
            printf("1) Informar valor\n");
            printf("2) Converter para binário\n");
            printf("3) Converter para octal\n");
            printf("4) Converter para hexadecimal\n");
            printf("0) Sair\n");
            printf("Escolha uma opção: ");
            scanf("%d", &resposta);
            if (resposta < 0 || resposta > 4) printf("Digite algo válido\n");
        } while (resposta < 0 || resposta > 4);

        if (resposta == 1) {
            do {
                valor = lerValor();
                if (valor < 0) printf("Informe um valor não negativo\n");
            } while (valor < 0);
        } 
        else if (resposta == 2) {
            resultado = converter(valor, 2);
            printf("Valor em binário: %s\n", resultado);
            free(resultado);
        }
        else if (resposta == 3) {
            resultado = converter(valor, 8);
            printf("Valor em octal: %s\n", resultado);
            free(resultado);
        }
        else if (resposta == 4) {
            resultado = converter(valor, 16);
            printf("Valor em hexadecimal: %s\n", resultado);
            free(resultado);
        }

    } while (resposta != 0);

    return 0;
}
