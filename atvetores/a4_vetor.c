#include <stdio.h>

int main()
{
    int v[10]; 
    int s = v[0];
    
    for(int i=0; i<10; i++ ){ 
        
      printf("Digite um numero: \n");
      scanf("%i",&v[i]);
      
     
      if (s<v[i]){
          s = v[i];
      }
        
    } 
    
    printf("Maior valor: %i \n",s);
    return 0;
}
