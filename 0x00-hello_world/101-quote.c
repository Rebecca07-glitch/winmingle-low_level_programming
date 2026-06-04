#include <stdio.h>
/*Author:Thompson Rebecca
 * Program: WinMingle C Training
 * Description: writing a program using "write" */
#include <unistd.h>/*To use write, you have to include the unix standard library*/

int main(void)
{

    write(1, "and that piece of art is useful\" -Dora Korpar, 2015-10-19\n", 59);/*1 means print to the screen (standard output)
    58 means print 58 characters including the space and newline*/
    return 1;
}
