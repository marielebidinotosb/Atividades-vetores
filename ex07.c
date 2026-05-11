#include <stdio.h>

int main() {
    int vetor[10];
    int x, p;
    int encontrado = 0; // se o número foi achado (0=não, 1=sim)

    // 1. Ler o vetor de 10 números inteiros
    printf("Digite 10 numeros inteiros:\n");
    for(p = 0; p < 10; p++) {
        printf("Vetor %d: ", p + 1);
        scanf("%d", &vetor[p]);
    }

    // 2. Ler o número X
    printf("\nDigite o valor X a ser buscado: ");
    scanf("%d", &x);

    // 3. Verificar se X está presente no vetor
    for(p = 0; p < 10; p++) {
        if(vetor[p] == x) {
            encontrado = 1; // Número encontrado
            break; // Sai do loop, pois já achamos
        }
    }

    // 4. Exibir o resultado
    if(encontrado == 1) {
        printf("\nO número %d está presente no vetor.\n", x);
    } else {
        printf("\nO número %d não está presente no vetor .\n", x);
    }

    return 0;
}