#include <stdio.h>

int reverseNumber(int n){
   int rev = 0;
   while(n>0){
       rev = rev*10 + n%10;
       n/=10;
   }
   
   return rev;
}

int main() {
    printf("Enter a number to see its reverse: \n");
    int n;
    scanf("%d",&n);
    
    printf("Your reverse number is : %d\n",reverseNumber(n));

    return 0;
}
