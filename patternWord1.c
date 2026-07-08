// Write a C program to print the following pattern:
// Input: jahangirnagar
// Output:
// String size: 13
// J
// a h
// a n g
// i r n a 
// g a r


#include <stdio.h>

int main(){
    printf("Enter your word: \n");
    char s[50];
    scanf("%s",&s);
    
    int l=0, i=0;
    
    while(s[i]!=0){
        l++;
        i++;
    }
    printf("String size: %d\n",l);
    
    int start=0,limit =0, end;
    
    while(1){
        end = start +limit;
        if(end>=l-1){
            end = l-1;
        }
        for(int j=start; j<=end;j++){
            printf("%c ",s[j]);
        }
        printf("\n");
        if(end>=l-1){
            break;
        }
        limit+=1;
        start = end+1;
    }
    
    
    
    
    return 0;
}
