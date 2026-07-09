//Code to see Sum of a simple 1+2+3+...+n series where n is given

#include <stdio.h>

int main(){
    printf("Enter the value of n: \n");
    int n; 
    scanf("%d",&n);
    
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    
    printf("The sum of the series is: %d\n",sum);
    
    return 0;
}
