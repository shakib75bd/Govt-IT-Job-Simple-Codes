//Write a code to print the size and show reverse of a string in C.

#include <stdio.h>

int main(){
    printf("Enter Your String: \n");
    char s[50];
    scanf("%s",&s);
    
    int l=0,i=0;
    while(s[i]!=0){
        l++;
        i++;
    }
    
    
    printf("Your string size: %d\n",l);
    l-=1;
    
    while(l>=0){
        printf("%c",s[l]);
        l--;
    }
    printf("\n");
    
    return 0;
}
