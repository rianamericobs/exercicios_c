#include <stdio.h>

int main(){

    float salario, percentual, novo_salario;
    
    printf("Qual o seu salário?:\n");
    scanf(" %f", &salario);

    printf("\nQual o percentual de aumento?:\n");
    scanf(" %f", &percentual);

    novo_salario = salario + (salario * (percentual/100));

    printf("\nValor do aumento: %.0f\n", novo_salario - salario);

    printf("\nO novo salário é: %.2f\n", novo_salario);

    return 0;
}