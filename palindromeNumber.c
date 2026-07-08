//Code to check if a number is palindrome

#include <stdio.h>

int rev(int a){
    int r=0;
    while(a>0){
        r = r*10 + a%10;
        a/=10;
    }
    return r;
}

int main(){
    printf("Enter a number to see if it is a palindrome: \n");
    int a;
    scanf("%d",&a);
    
    if((a/rev(a))==1){
        printf("Yes! %d is a palindrome!\n",a);
    }
    else{
        printf("Upps! %d is not a palindrome.\n",a);
    }
    
    
}
