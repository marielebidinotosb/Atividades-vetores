#include <stdio.h>

int main ()
{
int notas [10];
int indice;
for (
    indice =0; indice<10; indice++)
    {
        printf ("Informe o valor da variável [%d] :", indice);
        scanf ("%d", &notas[indice]);
    }
    printf("os números incluidos: \n");
    for (indice=0; indice<10; indice++)
    {
        printf ("vetor %d: %d\n", indice, notas[indice]);
    }
    printf("\n Fim do programa.\n");

} 