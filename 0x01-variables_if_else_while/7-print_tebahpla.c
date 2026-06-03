#include <stdio.h>

/*Author: Thompson Rebecca
 * Programme: WinMingle C Training
 * Description: Program to print lowercase letters of the alphabet in reverse order*/

#include <stdlib.h>

int main(void)
{
    char X = 'z';

    while (X >= 'a')
    {
        putchar(X);
        X--;/*Decrements X by 1*/
    }

    putchar('\n');

    return 0;
}
