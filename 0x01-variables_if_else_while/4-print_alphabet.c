#include <stdio.h>
/*Author:Thompson Rebecca
 * Program: WinMingle C Training
 * Description: Program to print letters of the alphabets except e and q in lowercase*/

#include <stdlib.h>

int main (void)
{
    char X = 'a';

    while (X <= 'z')
    {
        if (X != 'e' && X !='q')/*This reads if X is not equal to e and X is not equal to q, donthe following*/
            putchar(X);
        X++;
    }

    putchar('\n');

    return 0;
}
