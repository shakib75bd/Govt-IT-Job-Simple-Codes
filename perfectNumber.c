//C program to check if an integer is perfect number 

#include <stdio.h>

int sumOfFactors(int n){
    int sum = 0;
    for(int i=1;i<n;i++){
        if(n%i==0){
            sum+=i;
        }
    }
    
    return sum;
}

int main(){
    printf("Enter a number to test if is a perfect number: \n");
    int n;
    scanf("%d",&n);
    
    if(sumOfFactors(n)==n){
        printf("Its a perfect number!\n");
    }
    else{
        printf("Its not a perfect number.\n");
    }
}
