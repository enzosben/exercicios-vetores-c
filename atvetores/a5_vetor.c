#include <stdio.h>

int main()
{
    int v[10]; 
    int s = v[0];
    
    for(int i=0; i<10; i++ ){ 
        
      printf("Digite um numero: \n");
      scanf("%i",&v[i]);
      
    
        
    } 
    for(int y=9; y>=0 ; y--){
        
        printf(" %i",v[y]);
    }
    
    return 0;
}
