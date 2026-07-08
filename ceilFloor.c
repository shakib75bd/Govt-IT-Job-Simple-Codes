//Write a C program which will take two integer a and b as inputwhere a>b. Now Show the output as a/b and ceil or floor the output.

#include <stdio.h>

int upDown(int x, float y){
    float sub = y-x;
    if(sub>=0.50){
        return x+1;
    }
    else{
        return x;
    }
}

int main(){
    int a,b;
    printf("Enter two integer value: \n");
    scanf("%d %d",&a,&b);
    float x=a;
    float y=b;
    float divf = x/y;
    int divi = a/b;
    
    printf("Your desired number: %d\n",upDown(divi,divf));
    
    return 0;
}
