// Swap two numbers without using a temporary variable.
  
#include <stdio.h>

int main() {
    int a = 5, b = 13;

    a = a + b; 
    b = a - b; 
    a = a - b; 

    printf("After Swap: a = %d, b = %d\n", a, b);
    return 0;
}
