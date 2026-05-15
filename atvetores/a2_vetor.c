#include <stdio.h>

int main()
{
    int v[10]; 
    
    for(int i=0; i<10; i++ ){ 
        
      printf("Digite um numero: \n");
      scanf("%i",&v[i]);
        
    } 
    for(int y=0; y<10; y++){ 
        if(v[y]%2 == 0){
         printf(" %i",v[y]);   
            
        }
        
    }
    return 0;
}
