#include <stdio.h>

/*Author: Thompson Rebecca
 * Programme: WinMingle C Training
 * Description: Program to print base 16 letters in lower case*/

#include <stdlib.h>

int main (void)
{
    char Y = '0';

    while (Y <= '9')
    {
        putchar(Y);
        Y++;
    }

    Y = 'a';

    while (Y <= 'f')
    {
        putchar(Y);
        Y++;
    }

    putchar('\n');
    return 0;
}
