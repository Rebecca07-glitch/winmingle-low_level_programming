#include <stdio.h>

/*Author:Thompson Rebecca
 * Program: WinMingle C Training
 * Description: Program to generate random numbers and prints the last digit of each random number generated*/

#include <stdlib.h>
#include <time.h>

int main(void)
{
    int p;
    int LD;

    srand(time(0));
    p = rand() - RAND_MAX/2;

    LD = p % 10;/*modulus 10 (%10) will always return the last digit of a number*/

    if (LD > 5)
        printf("Last digit of %d is %d and is greater than 5\n", p, LD);
    else if (LD == 0)
        printf("Last digit of %d is %d and is Zero\n", p, LD);
    else if (LD < 6)
        printf("Last digit of %d is %d and is less than 6 but not 0\n", p, LD);

    return 0;
}
