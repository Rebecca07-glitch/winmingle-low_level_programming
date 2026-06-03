#include <stdio.h>
/*Author: Thompson Rebecca
 * Program: WinMingle C Training
 * Description: Program to print all alphabets is lowercase*/
#include <stdlib.h>
int main(void)
{
    /*'a' denotes that its precisely lowercase*/
    char Y = 'a';

    while ( Y <= 'z')
    {
        putchar(Y);/*putchar accepts a word at a time*/
        Y++;
    }
    putchar('\n');/*This prints a new line*/
    return 0;
}
