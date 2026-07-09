//C program to see a number's position in an array
#include <stdio.h>

int main(){
    int ara[5] = {34,7,1,89,44};
    
    int n;
    scanf("%d",&n);
    
    for(int i=0;i<5;i++){
        if(ara[i]==n){
            printf("%d is at position %d\n",n,i+1);
        }
    }
    
    return 0;
}
