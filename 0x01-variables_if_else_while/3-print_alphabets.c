#include <stdio.h>
/*Author:Thompson Rebecca
 * Program: WinMingle C Training
 * Description: Program to print out letters of the alphabet in lower and uppercase*/

#include <stdlib.h>

int main (void)
{
    char X = 'a';
    char Y = 'A';

    while (X <= 'z')
    {
        putchar(X);
        X++;
    }

    while (Y <= 'Z')
    {
        putchar(Y);
        Y++;
    }
    putchar('\n');
    return 0;
}
