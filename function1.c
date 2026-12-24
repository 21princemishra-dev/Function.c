#include <stdio.h>

int isprime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int sumDigits(int n)
{
    int sum = 0;

    while (n != 0)
    {
        sum = sum + n % 10;
        n = n / 10;
    }

    return sum;
}

int reverseNum(int n)
{
    int rev = 0;

    while (n != 0)
    {
        rev = rev * 10 + n % 10;
        n = n / 10;
    }

    return rev;
}

// Armstrong Number Function
int isArmstrong(int n)
{
    int originalNum, remainder, result = 0;

    originalNum = n;

    while (originalNum != 0)
    {
        // Get the last digit
        remainder = originalNum % 10;

        result += remainder * remainder * remainder;

        // Remove the last digit
        originalNum /= 10;
    }

    if (result == n)
        return 1;
    else
        return 0;
}

int main()
{
    int n, choice;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("\n----- MENU -----");
    printf("\n1. Check Prime Number");
    printf("\n2. Sum of Digits");
    printf("\n3. Reverse Number");
    printf("\n4. Check Armstrong Number");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            if (isprime(n))
                printf("%d is Prime", n);
            else
                printf("%d is Not Prime", n);
            break;

        case 2:
            printf("Sum of Digits = %d", sumDigits(n));
            break;

        case 3:
            printf("Reverse Number = %d", reverseNum(n));
            break;

        case 4:
            if (isArmstrong(n))
                printf("%d is an Armstrong number.", n);
            else
                printf("%d is not an Armstrong number.", n);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}
