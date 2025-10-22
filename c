#include <stdio.h>

int main() {
    int numero, soma = 0, contador = 1;
    float media;

    // Estrutura de repetição (loop)
    while (contador <= 5) {
        printf("Digite o %dº número: ", contador);
        scanf("%d", &numero);

        // Estrutura de decisão (if)
        if (numero % 2 == 0) {
            printf("O número %d é par.\n", numero);
        } else {
            printf("O número %d é ímpar.\n", numero);
        }

        soma += numero; // Estrutura sequencial
        contador++;     // Incrementa o contador
    }

    // Cálculo da média (sequência)
    media = (float)soma / 5;

    printf("\nA soma dos números é: %d\n", soma);
    printf("A média dos números é: %.2f\n", media);

    // Outra estrutura de decisão
    if (media > 10)
        printf("Média alta!\n");
    else
        printf("Média baixa!\n");

    return 0;
}
