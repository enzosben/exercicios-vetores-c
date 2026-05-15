#include <stdio.h>

int main()
{
    int v[10]; 
    int s = 0;
    
    for(int i=0; i<10; i++ ){ 
        
      printf("Digite um numero: \n");
      scanf("%i",&v[i]);
      
      s += v[i];
        
    } 
    
    printf("Soma: %i \n",s);
    return 0;
}
