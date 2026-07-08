//Code to check if a string is palindrome

#include <stdio.h>

int main(){
    printf("Enter a string to see if it is a palindrome: \n");
    
    char s[50];
    scanf("%s",&s);
    
    //finding the string size
    int i=0,l=0;
    while(s[i]!=0){
        l++;
        i++;
    }
    
    printf("String size: %d\n",l);
    
    //reverseing the string
    char rev_s[50];
    i=0;
    for(int j=l-1;j>=0;j--){
        rev_s[i] = s[j];
        i++;
    }
    
    printf("Reverse String: %s\n",rev_s);
    
    //now see if these two match
    
    int palindrome = 1;
    for(int m=0;m<l;m++){
        if(s[m]!=rev_s[m]){
            palindrome = 0;
            break;
        }
    }
    
    if(palindrome==1){
        printf("Yes! %s is a palindrome!\n",s);
    }
    else{
        printf("Upps! %s is not a palindrome.\n",s);
    }
    
    return 0;
}
