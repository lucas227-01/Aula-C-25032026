#include <stdio.h>
#include <string.h>

//aumentar salario em 10%
void aumentoDeSalario(float *salario){
    *salario = *salario * 1.10;
}

void aplicarBonus(float *salario){
    *salario = *salario + 200;
}

void trocaSalario(float *s1, float*s2){
    float temp = *s1;
    *s1 = *s2;
    *s2 = temp;
}

int main(){

    char nome[25];
    float salario;

    printf("Escreva seu nome: ");
    fgets(nome, 25, stdin);
    nome[strcspn(nome, "\n")] = '\0'; // remove o enter

    printf("Quanto e seu salario: ");
    scanf("%f", &salario);

    aumentoDeSalario(&salario);
    aplicarBonus(&salario);

    printf("\n Resultado \n");
    printf("Nome: %s\n", nome);
    printf("Salario final: %.2f\n", salario);

    //desafio

    float salario1 = 1000, salario2 = 2000;

    printf("\nAntes da troca:\n");
    printf("Salario1: %.2f | Salario2: %.2f\n", salario1, salario2);

    trocarSalarios(&salario1, &salario2);

    printf("Depois da troca:\n");
    printf("Salario1: %.2f | Salario2: %.2f\n", salario1, salario2);




    return 0;
}