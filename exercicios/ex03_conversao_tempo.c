#include <stdio.h>

int main(int argc, char *argv[]){

    int segundos, minutos, horas;

    printf("Digite o tempo em segundos:\n");
    scanf(" %d", &segundos);

    minutos = segundos/60;

    segundos = segundos % 60;

    horas = minutos/60;

    minutos = minutos % 60;

    printf("Se passaram %d horas, %d minutos e %d segundos.\n", horas, minutos, segundos);

    return 0;

}