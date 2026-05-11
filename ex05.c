#include <stdio.h>

int main() {
    int numeros[10];
    int inverso;


    printf("Digite 10 numeros inteiros:\n");
    for(inverso = 0; inverso < 10; inverso++) {
        printf("Numero %d: ", inverso + 1);
        scanf("%d", &numeros[inverso]);
    }

    // Impressão dos números na ordem inversa
    printf("\nValores na ordem inversa:\n");
    for(inverso = 9; inverso >= 0; inverso--) {
        printf("%d ", numeros[inverso]);
    }
    printf("\n");

    return 0;
}