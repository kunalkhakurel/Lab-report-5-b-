// WAP to take five-digit numbers check if the number is Palindrome or not.
//  (Hint: - 12321,25852,45654)

#include <stdio.h>

int main()
{
    int num, OriN, RevN = 0, rem;

    printf("Enter a five-digit number: ");
    scanf("%5d", &num);

    OriN = num;

    while (num != 0)
    {
        rem = num % 10;
        RevN = RevN * 10 + rem;
        num /= 10;
    }

    if (OriN == RevN)
    {
        printf("%d is a palindrome.\n", OriN);
    }
    else
    {
        printf("%d is not a palindrome.\n", OriN);
    }

    return 0;
}