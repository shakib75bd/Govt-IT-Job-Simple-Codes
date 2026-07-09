//program to find sum of factors (except 1 and own) of an integer number

#include <stdio.h>

int main(){
    printf("Enter an integer number to see it's factors and their summation: \n");
    int n, sum=0;
    scanf("%d",&n);
    
    printf("The factor of %d:\n");
    for(int i=2;i<n;i++){
        if(n%i==0){
            printf("%d ",i);
            sum+=i;
        }
    }
    printf("\n");
    printf("Sum of factors: %d\n",sum);
    
    return 0;
}
