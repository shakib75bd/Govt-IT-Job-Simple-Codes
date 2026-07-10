//prime number

#include <stdio.h>

int main(){
    int n;
    printf("enter a number to check if its a prime number: \n");
    
    scanf("%d",&n);
    
    int isPrime = 0;
    for(int i=2;i<=n/2;i++){
        if(n%i==0){
            isPrime = 1;
        }
    }
    
    if(isPrime ==0){
        printf("It's a prime number!");
    }
    else{
        printf("Its not a prime number");
    }
    
    return 0;
}
