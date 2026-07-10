//String Concatenation without strcat

#include <stdio.h>

int main(){
    char str1[50] = "Bangladesh", str2[50] = "Chotto";
    
    int l1=0;
    while(str1[l1]!=0){
        l1++;
    }
    
    int i=0;
    while(str2[i]!=0){
        str1[l1]=str2[i];
        l1++;
        i++;
    }
    
    printf("%s",str1);
    
    return 0;
}


