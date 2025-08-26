#include "power.h"

// функция возведения base в степень n
double power(double base, int n)
{
int koaf = 1;
for (int i = 1; i <= n; ++i)
    koaf = koaf * base;
return koaf;
}
