#include <stdio.h>
#include <string.h> // Necessário para a função strlen

int main() {
    char palavra[100]; // Define um array para armazenar até 99 caracteres + o terminador nulo

    printf("Digite uma palavra: ");
    
    // Lê a palavra (para de ler quando encontra um espaço ou nova linha)
    scanf("%99s", palavra);

    // strlen conta os caracteres até o terminador nulo '\0'
    int tamanho = strlen(palavra);

    printf("A palavra '%s' possui %d caracteres.\n", palavra, tamanho);

    return 0;
}