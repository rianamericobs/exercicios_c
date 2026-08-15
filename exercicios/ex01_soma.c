#include <stdio.h>

int main(){

    int a, b, c, d, soma;

    printf("Digite o PRIMEIRO número:\n");
    scanf(" %d", &a);

    printf("Digite o SEGUNDO número:\n");
    scanf(" %d", &b);

    printf("Digite o TERCEIRO número:\n");
    scanf(" %d", &c);

    printf("Digite o QUARTO número:\n");
    scanf(" %d", &d);

    soma = a + b + c + d;

    printf("O resultado da soma é: %d", soma);

    return 0;
}