#include <stdio.h>

float funclucro_distribuidor(float a, float b){
    float c;
    c = a * b / 100;
    return c;
}

float funcvalor_dos_impostos(float a, float b){
    float c;
    c = a * b / 100;
    return c;
}

float funcvalor_final(float a, float b, float c){
    float d;
    d = a + b + c;
    return d;
}

int main(int argc, char *argv[]){

    float preco_fabrica, percentual_lucro, percentual_impostos, lucro_distribuidor, valor_dos_impostos, valor_final;

    printf("Digite o preço de fábrica:\n");
    scanf(" %f", &preco_fabrica);

    printf("Digite o percental de lucro do distribuidor:\n");
    scanf(" %f", &percentual_lucro);

    printf("Digite o percentual de impostos:\n");
    scanf(" %f", &percentual_impostos);

    lucro_distribuidor = funclucro_distribuidor(preco_fabrica, percentual_lucro);

    valor_dos_impostos = funcvalor_dos_impostos(preco_fabrica, percentual_impostos);

    valor_final = funcvalor_final(preco_fabrica, lucro_distribuidor, valor_dos_impostos);

    printf("O lucro do distribuidor é: R$%.2f\n", lucro_distribuidor);
    printf("O valor dos impostos é de: R$%.2f\n", valor_dos_impostos);
    printf("O valor final é de: R$%.2f\n", valor_final);

}