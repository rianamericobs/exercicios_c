#include <stdio.h>

int main(int argc, char *argv[]){

    int a, b;

    printf("Digite o PRIMEIRO número:\n");
    scanf(" %d", &a);

    printf("\nDigite o SEGUNDO número:\n");
    scanf(" %d", &b);

    if(a > b){
        printf("\nO maior número é %d", a);
    }
    else if(a < b){
        printf("\nO maior número é %d", b);
    }
    else{
        printf("\nOs números são iguais!");
    }

    return 0;

}