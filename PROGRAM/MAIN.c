// a, b, c -- вводимые коэффициенты
// x_1 и x_2 -- корни уравнения

#include <stdio.h>

#include <string.h>
#include <stdlib.h>

#include "power.h"
#include "math_in.h"
#include "num_die.h"
#include "unit.h"
#include "printing.h"
#include "color.h"


//MAIN//
int main()

{  
    printf(ANSI_COLOR_MAGENTA "\n----------------------------------------\n");

    double a = 0, b = 0, c = 0, x_1 = 0, x_2 = 0, choice = 0;

    printf("Want to try program: 1\nTry UnitTest: 2\n");                                                                                                                    printf ("Meow))\n" ANSI_COLOR_RESET);
    choice = number_or_die();

    if (choice == 1)
    { 
        printf (ANSI_COLOR_GREEN "Print coaff a:\n" ANSI_COLOR_RESET);
        a = number_or_die();

        printf (ANSI_COLOR_GREEN "Print coaff b:\n" ANSI_COLOR_RESET);
        b = number_or_die();

        printf (ANSI_COLOR_GREEN "Print coaff c:\n" ANSI_COLOR_RESET);
        c = number_or_die();

        SRVN(a);
        SRVN(b);
        SRVN(c);

        struct Unit all = {a, b, c};
        
        int ret = solver(&all, &x_1, &x_2);
        print(ret, &x_1, &x_2);
    }

    else //UnitTest 
    {
        UnitTest(&x_1, &x_2);
    }

    printf("----------------------------------------\n\n");
}
