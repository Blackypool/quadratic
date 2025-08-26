#include <stdio.h>

#include "num_die.h"
#include "color.h"

//число ли вообще
int checkinput(char str[])

{
    int i = 0;

    while ((str[i] != '\n') && (str[i] != '\0'))
        {
            //printf("checkinput: i = %d, str[i] = (%c)\n", i, str[i]);

            if ('0' <= str[i] && str[i] <= '9' || str[i] == '-')
                ++i;
            else
                return 0;
        }

    return 1;
}

//считаем колво символов
int backmass(char str[])

{
    int len = 0;
    while((str[len] != '\n') && (str[len] != '\0'))

    {   
        //printf("backmass: len = (%d)\n", len);

        ++len;
    }

    return len;
}

//если число, то преобразовываем его в строку
double gorn(char str[], int len)

{
    int number = 0;
    for(int i = 0; i < len; ++i)
    {
        //printf("gorn: i = (%d), number = (%d)\n", i, number);

        number = number + (str[i] - '0') * power(10, len - i - 1);
    }

    return number;
}

//все вместе
double to_number(char str[])

{
    
    //printf("to_number: str = (%s)\n", str);

    int check = checkinput(str);
    //printf("to_number: check = (%d)\n", check);

    if (check)
    {
        int len = backmass(str);
        //printf("to_number: len = (%d)\n", len);

        double number = gorn(str, len);
        //printf("to_number: number = (%lf)\n", number);

        return number;
    }

    else return 0;
}

//все с циклом
double number_or_die()

{   
    char str[256] = "";
    scanf("%s", str);
    //printf("number_or_die: str = (%s)\n", str);

    double num = to_number(str);
    //printf("number_or_die: num = (%lf)\n", num);

    for(int i = 0; num == 0 && i < 10; ++i)
    {
        printf(ANSI_COLOR_RED "Change value plz (or die):\n" ANSI_COLOR_RESET);
        scanf("%s", str);
        //printf("number_or_die: str(for) = (%s)\n", str);

        num = to_number(str);
        //printf("number_or_die: num(for) = (%lf)\n", num);
    }


    return num;
}



