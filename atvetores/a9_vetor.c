#include <stdio.h>

int main()
{
    char word[100];
    printf("Digite uma palavra: ");
    scanf("%s",word);
    
    int c = 0; 
    
    while(word[c] != '\0'){
        
        c++; 
    }
    
    printf("Número de caracteres: %i", c);
    return 0;
}
