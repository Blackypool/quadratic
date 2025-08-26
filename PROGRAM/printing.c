#include <stdio.h>
#include "color.h"

//принты
void print(int ret, double *x_1, double *x_2)
{
    if (ret == 1)
    printf(ANSI_COLOR_CYAN "one root: %lf\n", *x_1);
    else if (ret == 2)
            printf (ANSI_COLOR_CYAN"applodisments: 0 + 0 + 0 = 0\n");
        else if (ret ==3)
                printf (ANSI_COLOR_RED "you are fail((\n");
            else if (ret == 4)
                    printf (ANSI_COLOR_CYAN "you have one root: %lf\n", *x_1);
                else if (ret == 5)
                        printf (ANSI_COLOR_CYAN "you have two roots: %lf, %lf\n", *x_1, *x_2);
                    else if (ret == 6)
                            printf(ANSI_COLOR_RED "Discr < 0 is not supported\n");
}

