#include "stdio.h"

void    trimaker(int n)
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
        printf(" ");
        printf(" ");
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


int main(void)
{
    trimaker(33);
}