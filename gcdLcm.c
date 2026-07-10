//GCD and LCM with C

#include <stdio.h>

int main(){
    printf("Enter two numbers two find GCD and LCM of these: \n");
    
    int a,b;
    scanf("%d %d",&a,&b);
    int x1=a, x2=b;
    
    while(b>0){
        int temp = b;
        b = a%b;
        a= temp;
    }
    
    int gcd = a;
    int lcm = (x1*x2)/gcd;
    
    printf("GCD: %d, LCM: %d\n",gcd,lcm);
    
    return 0;
}
