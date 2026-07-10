//Checking if a number is armstrong 

#include <stdio.h>
#include <math.h>

int main(){
    int n;
    printf("Enter a number to see if it is armstrong number: \n");
    scanf("%d",&n);
    
    
    int digit = 0, m=n,l=n;
    while(m>0){
        m/=10;
        digit++;
    }
    
    long long int sum=0;
    
    while(l>0){
        int temp = l%10;
        l/=10;
        sum+= pow(temp,digit);
    }
    
    if(sum==n){
        printf("Its an Armstrong number!");
    }
    else{
        printf("Its not upps.");
    }
    
    return 0;
}
