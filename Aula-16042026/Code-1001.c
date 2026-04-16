#include <stdio.h>

int main() {
    float nota1, nota2, nota3, media;

    // Entrada de dados
    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);

    // Cálculo da média aritmética
    media = (nota1 + nota2 + nota3) / 3;

    // Exibe a média com duas casas decimais
    printf("\nMedia final: %.2f\n", media);

    // Estrutura de condição para determinar a situação
    if (media >= 7.0) {
        printf("Situacao: APROVADO\n");
    } 
    else if (media >= 5.0 && media < 7.0) {
        printf("Situacao: RECUPERACAO\n");
    } 
    else {
        printf("Situacao: FINAL\n");
    }

    return 0;
}
