#include <math.h>

#include "math_in.h"
#include "power.h"

#define MIN 0.000001

//discriminant
double discr(struct Unit *all)

{
    double dis = 0;
    dis = power(all->b, 2) - 4 * (all->a) * (all->c);
    
    return dis; 
}

//число ноль????
int SRVN(double x)

{
    if (fabs(x) < MIN)
    x = 0;
    return x;
}

//основа
int solver(struct Unit *all, double *x_1, double *x_2)

{
    //discriminant
    double D = 0;
    D = discr(all);
    SRVN(D);

    if (D < 0) //D<0
    return 6;

    else if (all->a == 0) // if линейное уравнение
    { 
        if (all->b != 0)
        {
            *x_1 = -(all->c)/(all->b);
            return 1;
        }
        else //b==0 and a==0
            {if (all->c == 0)
                return 2;
            else 
                return 3;
            }
    } 
        
    else // a != 0
    {
        if (D == 0) // discr == 0 
        {
            *x_1 = -(all->b) / (2 * (all->a));
            return 4;
        }
        else 
            if (D > 0) //discr good
            {
                *x_1 = (-(all->b) + sqrt(D)) / (2 * all->a);
                *x_2 = (-(all->b) - sqrt(D)) / (2 * all->a);
                return 5;
            }
        }
    return 777;
}