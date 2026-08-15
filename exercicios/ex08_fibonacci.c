#include <stdio.h>

int main(int argc, char *argv[]){

    int v[8];
    int i;

    v[0] = 0;
    v[1] = 1;

    for(i = 2; i < 8; i++){
        v[i] = v[i - 1] + v[i - 2];
    }

    for(i = 0; i < 8; i++){
        printf("%dº termo: %d\n", i + 1, v[i]);
    }

    return 0;
}