//C program to find the roots of a quadratic equation (ax2 + bx +c = 0)

#include <stdio.h>
#include <math.h>

int main(){
    printf("Enter the values of a,b and c respectively: \n");
    double a,b,c;
    scanf("%lf %lf %lf",&a,&b,&c);

    double root1, root2;
    root1 = (-b + sqrt(b*b - 4*a*c))/(2*a);
    root2 = (-b - sqrt(b*b - 4*a*c))/(2*a);
    
    printf("The two roots of this equation is: %.2lf, %.2lf\n",root1,root2);
    
    return 0;
}
