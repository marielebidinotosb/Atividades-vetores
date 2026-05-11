#include <stdio.h>

int main() {
    int n, numero;
    int positivos = 0, negativos = 0, zeros = 0; 

    printf("Digite 10 numeros inteiros:\n");

    
    for (n = 1; n <= 10; n++) {
        printf("%d. Digite um numero: ", n);
        scanf("%d", &numero);

        // Verifica se é positivo, negativo ou zero
        if (numero > 0) { positivos++;}
        else if (numero < 0) // Verifica se é negativo
        {   negativos++; } 
        else // Se for zero
        { zeros++; }
    }


    printf("\nResultados:\n");
    printf("Positivos: %d\n", positivos);
    printf("Negativos: %d\n", negativos);
    printf("Zeros: %d\n", zeros);

    return 0;
}