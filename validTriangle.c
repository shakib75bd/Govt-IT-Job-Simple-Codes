//Three side of a triangle is given, write code to check if these 3 makes a valid triangle or not.

#include <stdio.h>

int main(){
    printf("Enter three side length of your triangle: \n");
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    
    if((a+b>c) && (b+c>a) && (c+a>b)){
        printf("It's a valid triangle!\n");
    }
    else{
        printf("It's not a valid triangle.\n");
    }
    
    return 0;
}
