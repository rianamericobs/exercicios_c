#include <stdio.h>

int main(int argc, char *argv[]){

    float laboratorio, avaliacao_semestral, exame_final, media_ponderada;

    printf("Insira a sua nota do LABORATÓRIO:\n");
    scanf(" %f", &laboratorio);

    printf("\nInsira a sua nota da AVALIAÇÃO SEMESTRAL:\n");
    scanf(" %f", &avaliacao_semestral);

    printf("\nInsira a sua nota do EXAME FINAL:\n");
    scanf(" %f", &exame_final);

    media_ponderada = (laboratorio*2 + avaliacao_semestral*3 + exame_final*5)/10;
    printf("\nMédia ponderada: %.2f\n", media_ponderada);

    if(media_ponderada >= 8 && media_ponderada <= 10){
        printf("Parabéns! Conceito 'A'!\n");
    }
    else if(media_ponderada >= 7 && media_ponderada < 8){
        printf("Conceito 'B'!\n");
    }
    else if(media_ponderada >= 6 && media_ponderada < 7){
        printf("Conceito 'C'!\n");
    }
    else if(media_ponderada >= 5 && media_ponderada < 6){
        printf("Conceito 'D'!\n");
    }
    else if(media_ponderada >= 0 && media_ponderada < 5){
        printf("Conceito 'E'!\n");
    }
    else{
        printf("\nDigite suas notas corretamente!\n");
    }

    return 0;
}