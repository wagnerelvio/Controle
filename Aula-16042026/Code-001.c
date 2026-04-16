#include <stdio.h>
#include <stdbool.h>
#include <unistd.h> // Para a função sleep()

// Funções para simular o comportamento do hardware
void delay_minutos(int minutos) {
    printf("... Aguardando %d minutos ...\n", minutos);
    // Na vida real, usaríamos um temporizador de hardware. 
    // Aqui simulamos com segundos para o código não ficar travado.
    sleep(minutos); 
}

int main() {
    int tanque_cheio;
    float ph_valor;

    printf("--- Início do Processo ---\n");

    // 1. Monitoramento do Volume
    do {
        printf("Verificando Sensor de Volume (1 para Cheio / 0 para Vazio): ");
        scanf("%d", &tanque_cheio);
        
        if (!tanque_cheio) {
            printf("Tanque ainda não está cheio. Reavaliando...\n");
        }
    } while (tanque_cheio == 0);

    // 2. Inicia Mistura e Temporizador de 10 min
    printf("Status: Tanque Cheio. Iniciando Mistura...\n");
    delay_minutos(10); // Simulação do loop "Tempo = 10 min?"

    // 3. Interrompe Mistura e Mede pH
    while (true) {
        printf("Status: Mistura Interrompida. Lendo Medidor de pH...\n");
        printf("Digite o valor do pH atual: ");
        scanf("%f", &ph_valor);

        // 4. Verificação da Condição de Parada (pH < 4.0)
        if (ph_valor < 4.0) {
            printf("Status: pH %.2f detectado (menor que 4.0).\n", ph_valor);
            printf("Finalizando Processo...\n");
            break; // Sai do loop e vai para o Fim
        } else {
            // 5. Caso pH >= 4.0: Aguarda 5 minutos e repete a medição
            printf("Status: pH %.2f ainda está alto.\n", ph_valor);
            delay_minutos(5); // Simulação do loop "Tempo = 5 min?"
            // O fluxo retorna para a medição de pH
        }
    }

    printf("--- Fim do Programa ---\n");
    return 0;
}
