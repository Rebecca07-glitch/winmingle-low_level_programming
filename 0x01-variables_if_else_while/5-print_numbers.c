#include <stdio.h>

/*Author: Thompson Rebecca
 * Programme:WinMingle C Training
 * Description: Program to print all single numbers of base 10 starting from 0*/

int main (void)
{
    char Y = '0';

    while (Y <= '9')
    {
        putchar(Y);
        Y++;
    }
    putchar('\n');
    return 0;
}
