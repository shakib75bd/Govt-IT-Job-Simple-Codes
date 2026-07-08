//Write a code to find sum and avg of two
//int and a float.
#include <stdio.h>
int main(){
    int a,b;
    float c;
    printf("Enter two integer and a float number: \n");
    scanf("%d %d %f",&a,&b,&c);
    
    printf("The sum is: %0.2f\n",a+b+c);
    
    float avg = (a + b + c)/3.00;
    printf("The average is: %0.2f\n",avg);
    
    return 0;
}
