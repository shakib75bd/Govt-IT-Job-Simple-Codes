//Write a C program to find the maximum value in an array


#include <stdio.h>
int main(){
    int ara[5];
    for(int i=0;i<5;i++){
        scanf("%d",&ara[i]);
    }
    
    int max = 0;
    for(int i=0;i<5;i++){
        if(ara[i]>max){
            max = ara[i];
        }
    }
    
    printf("The maximum value in the array is: %d",max);
    
    return 0;
}
