#include "main.h"

int main()
{
    Number num1 = {NULL, NULL, 1};
    Number num2 = {NULL, NULL, 1};
    Number result = {NULL, NULL, 1};

    char str1[4096];
    char str2[4096];
    char operator;

    printf("Enter first number: ");
    if (scanf("%4095s", str1) != 1)
        return 1;

    printf("Enter operator (+, -, *, /): ");
    if (scanf(" %c", &operator) != 1)
        return 1;

    printf("Enter second number: ");
    if (scanf("%4095s", str2) != 1)
        return 1;

    if (parse_number(&num1, str1) == 0)
    {
        printf("Invalid first number\n");
        goto cleanup;
    }

    if (parse_number(&num2, str2) == 0)
    {
        printf("Invalid second number\n");
        goto cleanup;
    }

    switch (operator)
    {
        case '+':
            result = add_numbers(&num1, &num2);
            break;

        case '-':
            result = subtract_numbers(&num1, &num2);
            break;

        case '*':
            result = multiply_numbers(&num1, &num2);
            break;

        case '/':
            if (num2.head->data == 0 &&
                num2.head == num2.tail)
            {
                printf("Error: Division by zero\n");
                goto cleanup;
            }

            result = divide_numbers(&num1, &num2);
            break;

        default:
            printf("Invalid operator\n");
            goto cleanup;
    }

    printf("\nResult: ");
    display_number(&result);
    printf("\n");

cleanup:
    free_number(&num1);
    free_number(&num2);
    free_number(&result);

    return 0;
}