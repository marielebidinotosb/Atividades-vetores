#include <stdio.h>

int main() {
    int a[10], b[10], c[10];
    int r;

    // Lendo o vetor A
    printf("Digite 10 números para o vetor A :\n");
    for(r = 0; r < 10; r++) {
        scanf("%d", &a[r]);
    }

    // Lendo o vetor B
    printf("Digite 10 números para o vetor B :\n");
    for(r = 0; r < 10; r++) {
        scanf("%d", &b[r]);
    }

    // Calculando a soma em C e exibindo
    printf("\nVetor C (Soma de A + B ):\n");
    for(r = 0; r < 10; r++) {
        c[r] = a[r] + b[r];
        printf("%d ", c[r]);
    }

    return 0;
}