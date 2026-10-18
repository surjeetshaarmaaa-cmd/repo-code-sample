#include <stdio.h>

int main()
{
    float a, b;
    char op;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%f", &b);

    if (op == '+')
    {
        printf("Result = %.2f", a + b);
    }
    else if (op == '-')
    {
        printf("Result = %.2f", a - b);
    }
    else if (op == '*')
    {
        printf("Result = %.2f", a * b);
    }
    else if (op == '/')
    {
        if (b != 0)
        {
            printf("Result = %.2f", a / b);
        }
        else
        {
            printf("Error: Division by zero is not allowed");
        }
    }
    else
    {
        printf("Invalid operator");
    }

    return 0;
}