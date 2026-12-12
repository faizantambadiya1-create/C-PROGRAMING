#include <stdio.h>

int main()
{
    int a, b, result;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    result = a * b;

    if (result > 0)
    {
        printf("Result is Positive");
    }
    else if (result < 0)
    {
        printf("Result is Negative");
    }
    else
    {
        printf("Result is Zero");
    }

    printf("\nMultiplication = %d", result);

    return 0;
}