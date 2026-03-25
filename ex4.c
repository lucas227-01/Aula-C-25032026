#include <stdio.h>

int main(){

    int x = 5;
    int *p = &x;

    *p = 20;

    printf("X agora vale: %d\n", x);

    return 0;
}