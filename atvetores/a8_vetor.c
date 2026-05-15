#include <stdio.h>

int main()
{
    int A[10]; 
    int B[10];
    int x;
    
    for(int i=0; i<10; i++ ){ 
        
      printf("Digite um numero para a posição %i do primeiro vetor (A): \n",i);
      scanf("%i",&A[i]);
      
       printf("Digite um numero para a posição %i do segundo vetor (B): \n",i);
      scanf("%i",&B[i]);
    } 
    
    printf("Vetor C: ");    
    int C[10];
    for(int y=0; y<10 ; y++){
        C[y]= A[y]+B[y];
        printf (" %i",C[y]);
    }
    
    
    return 0;
}
