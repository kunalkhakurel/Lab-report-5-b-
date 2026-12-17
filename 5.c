// Write a program to read numbers till user enters zero. The program should display the count of
//  +ve and _ve numbers separately

#include <stdio.h>
int main()
{
    int n, po, ne;
    po = 0;
    ne = 0;
    printf("Enter numbers (enter 0 to stop):\n");

    while (n != 0)
    {
        scanf("%d", &n);

        if (n > 0)
            po++;
        else
            ne++;
    }
    printf("Count of positive numbers: %d\n", po);
    printf("Count of negative numbers: %d\n", ne);
    return 0;
}