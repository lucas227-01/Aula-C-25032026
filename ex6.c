#include <stdio.h>

void troca(int *a, int *b){ // passagem por referencia
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main(){

    int x = 10;
    int y = 20;

    troca(&x, &y);

    printf("X: %d, Y: %d", x, y);

    return 0;
}