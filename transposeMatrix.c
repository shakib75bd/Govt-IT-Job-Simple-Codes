//Find the Transpose of a 2x3 Matrix using C program

#include <stdio.h>

int main(){
    printf("Enter the first and second rows of your 2x3 matrix: \n");
    int ara[2][3];
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&ara[i][j]);
        }
    }
    
    //Transpose:
    int transpose[3][2];
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            transpose[j][i] = ara[i][j];
        }
    }
    
    //print new transpose matrix
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            printf("%d ",transpose[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
