#include <stdio.h>
#include "head.h"

int main()
{
    double a,b;
    printf("Welcome to the legendary Calculator!!!\n");

  
        printf("Please enter two numbers or type \"-9999\" to exit: \n");
       while(scanf("%lf %lf", &a , &b )==2)
       {
        if(a == -9999 || b== -9999)
            {
                printf("legendary calculator closing...\n");
                return 0;
            }

        double addition = add(a,b);
            printf("addition: %.2lf\n", addition);

        double subtraction = subtract(a,b);
            printf("subtraction: %.2lf\n", subtraction);

        double multiplication = multiply(a,b);
            printf("multiplication: %.2lf\n", multiplication);

        double division = divide(a,b);
            printf("division: %.2lf\n", division);
            printf("-------------------\n");
             printf("Please enter two numbers or type \"-9999\" to exit: \n");

       }

}
