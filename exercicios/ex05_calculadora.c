#include <stdio.h>

int main(int argc, char *argv[]){

    int operacao;
    float a, b, resultado;

    printf("Qual operação você deseja realizar?:\n\n1 - Somar\n2 - Subtrair\n3 - Multiplicar\n4 - Dividir\n");
    scanf(" %d", &operacao);

    if(operacao > 4 || operacao < 1){
        printf("Digite um número válido!\n");
    }
    else{
        printf("Insira o PRIMEIRO valor:\n");
        scanf(" %f", &a);

        printf("Insira o SEGUNDO valor:\n");
        scanf(" %f", &b);

        if(operacao == 1){
            resultado = a + b;
            printf("A SOMA dos valores %.2f com %.2f é %.2f", a, b, resultado);
        }
        else if(operacao == 2){
            resultado = a - b;
            printf("A SUBTRAÇÃO dos valores %.2f com %.2f é %.2f", a, b, resultado);
        }
        else if(operacao == 3){
            resultado = a * b;
            printf("A MULTIPLICAÇÃO dos valores %.2f com %.2f é %.2f", a, b, resultado);
        }
        else if(operacao == 4){
            if(b == 0){
                printf("Divisão por zero é INDEFINIDO!\n");
            }
            else{
                resultado = a / b;
                printf("A DIVISÃO dos valores %.2f por %.2f é %.2f\n", a, b, resultado);
            }
        }
        return 0;
    }
}