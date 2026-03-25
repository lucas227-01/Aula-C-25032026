#include <stdio.h>

void alterar(int *x){ // passagem por referencia
    *x = 100;
}

int main(){

    int valor = 10;

    alterar(&valor);
    printf("Valor: %d\n", valor);

    return 0;
}