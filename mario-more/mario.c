//this code written by umutkilicaslan for cs50x project.

#include "stdio.h"
#include "cs50.h"
void    pyramide(int n)
{

    //rd means row and dash counter. rows and dashes icnrese paralel
int rd = 1;
//loop it till row and dash "rd" equal to n; so we will know we are at the bottom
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
        //two empty space before other triangle
        printf("  ");
        //for the other side of pyramide
        sp = 0;
        while (sp <= n)
        {
            if (rd > n - sp)
                printf("#");
            sp++;
        }
    printf("\n");
    rd++;
    }
}


int    main(void)
{
int h = get_int("height:");
    while (h <= 0)
    {
        printf("height should be bigger than 0\n");
        h = get_int("height:");
    }
    pyramide(h);
}

