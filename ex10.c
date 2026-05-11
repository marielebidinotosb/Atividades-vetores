#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h> // Para tolower()

bool palindromo(char palavra[]) {
    int inicio = 0;
    int fim = strlen(palavra) - 1;

    while (inicio < fim) {
        // Converte para minúsculas para ignorar diferenças de maiúsculas/minúsculas
        if (tolower(palavra[inicio]) != tolower(palavra[fim])) {
            return false; // Não é palíndromo
        }
        inicio++;
        fim--;
    }
    return true; // É palíndromo
}

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    if (palindromo(palavra)) {
        printf("A palavra '%s' é um palindromo.\n", palavra);
    } else {
        printf("A palavra '%s' nao é um palindromo.\n", palavra);
    }

    return 0;
}