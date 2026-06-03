#include <stdio.h>

/*Author:Thompson Rebecca
 * Programme: WinMingle C Training
 * Description: Program to print numbers in base 10 from 0 using int instead of char*/

#include <stdlib.h>

int main (void)
{
    int Y = '0';

    while (Y <= '9')
    {
        putchar (Y);
        Y++;
    }

    putchar('\n');
    return 0;
}
