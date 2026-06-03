#include <stdio.h>

/*Author: Thompson Rebecca
 * Programme: WinMingle C Training
 * Description: Program to print all different possible combinations of two digits*/

#include <stdlib.h>

int main (void)
{
    int x;
    int y;

    /*x is the first digit, it starts from zero and increments by 1 till it gets to 8*/

    for (x = 0; x <= 8; x++)
    {
        /*y is the second digit, it starts from 1 and increments by 1 till it gets to 9*/
        for (y = x + 1; y <= 9; y++)
        {
            /*Because we're using putchar, just printing x or y will print out the ASCII values of 0, 1, 2 etc. So adding '0' which is a character on ASCII, it is assigned to 48, '1' to 49...etc...
             * x + '0' means 0 + 48 which is 0, x +'0'; 1 + 48 = 49 which is 1*/
            putchar(x + '0');
            putchar(y + '0');

            /*add a comma and space after every number before 89(the last number)*/
            if (!(x ==8 && y == 9))
            {
                
                putchar(',');
                putchar(' ');
            }
        }
    }

    putchar('\n');

    return 0;
}
