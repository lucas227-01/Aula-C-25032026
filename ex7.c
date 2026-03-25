#include <stdio.h>

//Ponteiros com array

int main(){

    int vet[3] = {10, 20, 30};
    int *p = vet;

    printf("%d\n", *p);
    printf("%d\n", *(p + 1));
    printf("%d\n", *(p + 2));

    return 0;
}