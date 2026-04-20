//this code written by umutkilicaslan for cs50x project.
                         
#include "cs50.h"
#include "stdio.h"

void pyramide(int n)
{

    // rd means row and dash number because every n row has n dash
    int rd = 1;
    // loop till row and dash equal to n 
    while (rd <= n)
    {
    
        // sp is the number of space
        int sp = 0;
        while (sp < n)
        {
            if (sp < n - rd)
                printf(" ");
            else
                printf("#");
            sp++;
        }

        printf("\n");
        rd++;
    }
}

int main(void)
{
    int h = get_int("height:");
    while (h <= 0)
    {
        printf("height should be bigger than 0\n");
        h = get_int("height:");
    }
    pyramide(h);
}
