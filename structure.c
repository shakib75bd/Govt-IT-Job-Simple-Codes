//Program to show basic struct type data in C

#include <stdio.h>

struct student{
    int roll;
    float mark;
};

int main(){
    struct student s[5] = {
        {1,80},
        {2,83.5},
        {3, 90.5},
        {4, 72},
        {5, 77}
    };
    
    printf("Results: \n");
    for(int i=0;i<5;i++){
        printf("Roll %d : %0.2lf\n",s[i].roll, s[i].mark);
    }
    
    return 0;
}
