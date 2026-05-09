#include "Quadratic.h"
#include <math.h>
double sign(double x) {
    return (x >= 0) ? 1.0 : -1.0;
}
int kvadr_fun (double a, double b, double c, double *x1, double *x2)
{
    if (a == 0) return 3;
    double d = b*b - 4*a*c;
    if (d < -1E-7 ) return 0;
    else if (d > -1E-7 && d < 1E-7)
    {
        *x1 = -b / (2 * a);
        return 1;
    }
    else
    {
        double e = -(b + sign(b) * sqrt(d))/2;
        double func1 = e/a;
        double func2 = c/e;
        if (func1 > func2)
        {
            *x1 = func2;
            *x2 = func1;
        }
        else
        {
           *x1 = func1;
           *x2 = func2; 
        }
        return 2;
    }
}
