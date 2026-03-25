#include <stdio.h>

int main(){

    int x;
    int *p = &x;
    *p = 10;

    printf|("Valor: %d", *p);

    return 0;
}