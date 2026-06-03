#include <stdio.h>

/*Author: Thompson Rebecca
 * Programme: WinMingle C Training
 * Description: Program to print all possible different combinations of three digits*/



int main (void)
{
    int x;
    int y;
    int z;

    for (x = 0; x <=7; x++)
    {
        for (y = x+1; y <=8; y++)
        {
            for (z = y+1; z <=9; z++)
            {
                putchar (x +'0');
                putchar (y +'0');
                putchar (z +'0');

                if (!(x == 7 && y == 8 && z == 9))
                        {
                           putchar(',');
                           putchar(' ');
                        }
                        }
                        }
                        }

                        putchar ('\n');
                        
    return 0;   

}
