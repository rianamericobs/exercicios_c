#include <stdio.h>

int main(){

    int idade = 0;
    float peso = 0.0;

    printf("Digite uma idade: ");
    scanf("%d", &idade);

    printf("Agora, digite um peso: ");
    scanf("%f", &peso);

    printf("Idade informada: %d\n", idade);
    printf("Peso informado: %.1f\n", peso);

}