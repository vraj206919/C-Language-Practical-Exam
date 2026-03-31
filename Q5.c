#include <stdio.h>

int main(){
    
    int i, j, n = 5;
    
    int value = 10;
    
    for(i=1 ; i<=n ; i++){
        
        int square = value * value;
        
        
        for(j=1 ; j<=i ; j++){
            printf("%d ",square);
        }
        
        printf("\n");
    }
    
    
    return 0;
}
