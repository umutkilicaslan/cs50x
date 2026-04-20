//this code written by umutkilicaslan.

#include "stdio.h"

void    pyramide(int n)
{

    //rd means row and dash number
int rd = 1;
//row and dash n ye eşit olana kadar devam et
    while (rd <= n)
    {
        //sp is the number of space
        int sp = 0;
        while (sp < n)
        {
            if (sp < n - rd)
                printf(" ");
            else
                printf("#");
        sp++;
        }
        printf(" ");
        printf(" ");
        sp = -n;
        while (sp < 0)
        {
            if (sp < - n + rd)
            printf("#");
            else
            printf(" ");
        sp++;
        }

    printf("\n");
    rd++;
    }
}


int main(void)
{
    pyramide(33);

}
