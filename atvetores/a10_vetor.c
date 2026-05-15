#include <stdio.h>

int main() {
    char palavra[100];
    int i = 0;
    int j;
    int Palindromo = 1;

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    
    while (palavra[i] != '\0') {
        i++;
    }
    j = i - 1;  

   
    i = 0;
    while (i < j) {
        if (palavra[i] != palavra[j]) {
            Palindromo = 0;
            break;
        }
        i++;
        j--;
    }

    if (Palindromo) {
        printf("A palavra \"%s\" eh um palindromo!\n", palavra);
    } else {
        printf("A palavra \"%s\" nao eh um palindromo.\n", palavra);
    }

    return 0;
}