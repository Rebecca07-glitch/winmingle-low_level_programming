#include <stdio.h>

/*Author: Thompson Rebecca
 *Program: Winmingle Commumity C Training
 *Description: Program to print out different positive numbers,negative numbers, and zero at different times.*/

#include <stdlib.h>/*Standard Library*/
#include <time.h>/*Time header file*/

int main (void)
{
    int p;

    srand(time(0));/*This function generates a new number at every different time*/

    p = rand() - RAND_MAX/2; /*The maximum random number is divided by 2 and the value is minused from the random number generated  and is assigned to the variable p*/

    if (p < 0) 
        printf("%d is negative\n", p);
    else if (p > 0)
        printf("%d is positive\n", p);
    else 
        printf("%d is Zero\n", p);
    return 0;
}
