#include <stdio.h>

int main(){

    float m;

    printf("Insira sua nota: \n");
    scanf("%f", &m);

    if (m >= 4.0 && m < 7.0){
        printf("Reavaliação!\n");
    }

}