#include <stdio.h>

#include "unit.h"
#include "math_in.h"
#include "color.h"

//unittttest//
void UnitTest(double *x_1, double *x_2)

{
    struct Unit A0 = {0, 2, -8};       // one root: 4
    struct Unit AB0 = {0, 0, 3};       // you are fail((
    struct Unit ABC0 = {0, 0, 0};      // applodisments: 0 + 0 + 0 = 0
    struct Unit DEFOLT = {1, 3, 2};    // you have two roots: -2, -1
    struct Unit BADD = {98, 32, 52};   // Discr < 0 is not supported
    struct Unit D0 = {1, -2, 1};       // you have one root: 1

    int a0 = solver(&A0, x_1, x_2);
    int ab0 = solver(&AB0, x_1, x_2);
    int abc0 = solver(&ABC0, x_1, x_2);
    int defolt = solver(&DEFOLT, x_1, x_2);
    int badd = solver(&BADD, x_1, x_2);
    int d0 = solver(&D0, x_1, x_2);
    int sum = a0 + ab0 + abc0 + defolt + badd + d0;

    if (sum == 21)
        printf(ANSI_COLOR_YELLOW "MISSION PASSED\n");
    else
        printf(ANSI_COLOR_RED "Fail, bro\n");
}
