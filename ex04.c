#include <stdio.h>

int main() {
    int numeros[10];
    int maior;

    printf("Digite 10 numeros inteiros:\n");

    for (int num = 0; num < 10; num++) {
        printf("Numero %d: ", num + 1);
        scanf("%d", &numeros[num]);

        // Inicializa 'maior' com o primeiro número ou compara com o atual
        if (num == 0 || numeros[num] > maior) {
            maior = numeros[num];
        }
    }

    printf("\nO maior valor digitado foi: %d\n", maior);

    return 0;
}