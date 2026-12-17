//      1
//     121
//    12321
//   1234321
//  123454321

#include <stdio.h>

int main()
{
    int a = 1, i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 5 - i; j++)
        {
            printf(" ");
        }
        printf("%d \n", a * a);
        a = a * 10 + 1;
    }
}