#include <stdio.h>
#include <stdlib.h>
#include "head.h"

    double add(double a, double b)
        {
            return a+b;
        }

    double subtract(double a, double b)
        {
            return a-b;
        }
    double multiply(double a, double b)
        {
            return a*b;
        }

    double divide(double a, double b)
        {
        if(b==0 || b==0.0)
            {
                printf("cannot divide by zero\n");
                exit(1);
            }
        else
            {
                return a/b;
            }
        }