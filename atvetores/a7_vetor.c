#include <stdio.h>

int main()
{
    int v[10]; 
    int x;
    
    for(int i=0; i<10; i++ ){ 
        
      printf("Digite um numero: \n");
      scanf("%i",&v[i]);
      
    
    } 
    
    
        printf("Digite um numero para verificar se ele está presente no vetor: \n ");
        scanf("%i", &x);
        
        for (int y=0; y<10 ; y++ ){
            if(v[y]==x){
             printf ("Está no vetor, posição: %i \n",y);   
            }
            
        }
    return 0;
}
