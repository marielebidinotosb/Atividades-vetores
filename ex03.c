#include <stdio.h>

int main() {
    int numeros[10];
    int soma = 0;

    printf("Digite 10 números:\n");

    for (int num = 0; num < 10; num++) {
        printf("Número %d: ", num + 1);
        scanf("%d", &numeros[num]);
        soma += numeros[num]; // Adiciona o número lido à variável soma
    }

    printf("\nA soma de todos os elementos é: %d\n", soma);

    return 0;
}