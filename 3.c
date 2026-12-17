// WAP to print all Armstrong numbers between any range of two numbers given by user.

#include <stdio.h>

int main()
{

    int ln, hn, num, temp, remainder, result;
    printf("Enter the range of numbers (two integers): ");
    scanf("%d %d", &ln, &hn);

    printf("Armstrong numbers between %d and %d are: ", ln, hn);
    for (num = ln; num <= hn; num++)
    {
        temp = num;
        result = 0;
        while (temp != 0)
        {
            remainder = temp % 10;
            result += remainder * remainder * remainder;
            temp /= 10;
        }
        if (result == num)
        {
            printf("%d ", num);
        }
    }
}