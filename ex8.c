#include <stdio.h>

//Sistema simples de atualização de saldo

void depositar(float *saldo, float valor){
    *saldo += valor;
}

int main(){

    float saldo = 100.0;
    depositar(&saldo, 50.0);
    printf("Saldo final: %.2f\n", saldo);


    return 0;
}