#include <stdio.h>

int main() {
    float temperatura;

    // Entrada de dados
    printf("Digite o valor da temperatura: ");
    scanf("%f", &temperatura);

    printf("\n--- Relatorio de Seguranca ---\n");

    // Estrutura de decisao baseada na tabela
    if (temperatura < 40) {
        printf("Severidade: RISCO MUITO BAIXO\n");
    } 
    else if (temperatura < 60) {
        printf("Severidade: RISCO BAIXO\n");
    } 
    else if (temperatura < 80) {
        printf("Severidade: *** ALERTA ***\n");
    } 
    else if (temperatura < 120) {
        printf("Severidade: RISCO MEDIO\n");
    } 
    else if (temperatura < 170) {
        printf("Severidade: RISCO MODERADO - ALERTA AMARELO\n");
    } 
    else if (temperatura < 200) {
        printf("Severidade: RISCO ALTO - ALERTA LARANJA\n");
    } 
    else {
        // Esta condicao cobre temperatura >= 200
        printf("Severidade: RISCO MUITO ALTO - ALERTA VERMELHO\n");
    }

    return 0;
}
