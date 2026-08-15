#include <stdio.h>

int main(int argc, char *argv[]){

    //usando for
    /*int i;
    int somatorio = 0;

    for(i = 1; i < 11; i ++){
        somatorio = somatorio + i;
    }

    printf("O somatório de todos os números entre 1 e 10 é: %d\n", somatorio);*/

    //usando while
    /*int i = 1;
    int somatorio = 0;

    while(i < 11){
        somatorio = somatorio + i;
        i ++;
    }

    printf("O somatório de todos os números entre 1 e 10 é: %d\n", somatorio);*/

    //usando do while
    int i = 1;
    int somatorio = 0;

    do{
        somatorio = somatorio + i;
        i++;
    } while(i < 11);

    printf("O somatório de todos os números entre 1 e 10 é: %d\n", somatorio);

    return 0;
}
