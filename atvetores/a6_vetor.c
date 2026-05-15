#include <stdio.h>

int main()
{
    int v[10]; 
    int p=0; 
    int n=0;
    int z=0; 
    
    for(int i=0; i<10; i++ ){ 
        
      printf("Digite um numero: \n");
      scanf("%i",&v[i]);
      
    if(v[i]==0){ 
    
        z++;
    }
    else if(v[i]>0){
        p++;
    }
    else { 
    
        n++;
    } 
    } 
    
        printf("Numeros positivos: %i \n",p );
        printf("Numeros negativos: %i \n",n );
        printf("Numeros iguais a zero: %i \n",z);

    return 0;
}
