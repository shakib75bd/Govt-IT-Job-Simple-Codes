//Write a c program to check if a given year is leap year or not

#include <stdio.h>

int main(){
    int year;
    printf("Enter the year: \n");
    scanf("%d",&year);
    
    if(year%4==0 && year%100!=0){
            printf("%d is a Leap year\n",year);
        }
    else if(year%400==0){
        printf("%d is a Leap year\n",year);
    }
    else{
        printf("%d is not a Leap year\n",year);
    }
    
    return 0;
}
