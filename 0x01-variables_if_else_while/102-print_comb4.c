#include <stdio.h>

/*Author:Thompson Rebecca
 * Programme: WinMingle C Training
 * Description: Program to print all possible combinations of two two-digit numbers*/

int main (void)
{
    int x;
    int y;

    for (x = 0; x <= 98; x++)
    {
        for (y = x+1; y <= 99; y++)
        {
            /*print the tens and unit digits of the first number*/
            putchar((x / 10) + '0');/*This isolates the tens and prints only the unit i.e 98/10 = 9*/
            putchar((x % 10) + '0');/*This isolates the unit digit and prints only the tens*/

            putchar(' ');/*This adds space inbetween the first two digit and the second two digit numbers i.e btw x and y*/

            putchar((y / 10) + '0');
            putchar((y % 10) + '0');

            if (!( x==98 && y==99))
            {
                putchar(',');
                putchar(' ');
            }
        }
    }

        putchar('\n');
    return 0;
}

