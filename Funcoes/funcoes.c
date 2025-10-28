#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int achaLetra(char let, char palavra[])
{
    for (int i = 0; i < strlen(palavra); i++) 
    {
        if(palavra[i] == let)
        {
            return i;
        }
    }
    return -1;
}

int main(int argc, char *argv[])
{
    char letra;
    char palavra[] = "abacaxi";
    char *existe;
    int tamanho = 0, acertos = 0;

    existe = (char*)malloc(strlen(palavra) * sizeof(char));
    tamanho = strlen(palavra);
    for (int i = 0; i < tamanho; i++) {
        existe[i] = '-';
    }

    int indice = 0;

    do {
        printf("Digite a letra\n\t-> ");
        scanf("%c", &letra);

        indice = achaLetra(letra, palavra);

        if (indice != -1) {
            existe[indice] = palavra[indice];
        }

        printf("Letra '%c' na palavra '%s' está em '%d'\n", letra, palavra, indice);
        printf("%s\n", existe);
    }while (tamanho != acertos);

    return EXIT_SUCCESS;
}
