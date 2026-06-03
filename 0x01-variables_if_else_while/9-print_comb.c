#include <stdio.h>

/*Author:Thompson Rebecca
 * Programme: WinMingle C Training
 * Description: Program to print all possible combinations of single digit numbers separated by commas*/

#include <stdlib.h>

int main (void)
{
    int x = 0;

        while (x <= 9)
        { 
            /*add a comma and space after every number that comes before 9*/
            if (x != 9)
                printf("%d, ", x);
            /*when x is 9, do not add space or comma*/
            else if (x == 9)
                printf("%d", x);
            x++;
        }
    printf("\n");
    return 0;
}
