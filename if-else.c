#include <stdio.h>
int main(void)
{
    printf("Enter your marks :");
    int marks;
    scanf("%d", &marks);

    if (marks >= 33)
    {
        printf("Pass\n");
    }
    else
    {
        printf("Fail\n");
    }

    int num;
    printf("Enter number you want to check :");
    scanf("%d", &num);

    if (num > 0)
    {
        printf("Positive\n");
    }
    else if (num < 0)
    {
        printf("Negative\n");
    }
    else
    {
        printf("Zero\n");
    }

    // Check whether a number is even or odd.
    int number;
    printf("Enter the number YOu want to check odd or even :");
    scanf("%d", &number);
    if (number % 2 == 0)
    {
        printf("%d is even number\n", number);
    }
    else
    {
        printf("%d is odd number\n", number);
    }

    // Find the largest of three numbers.
    int number_1, number_2, number_3;
    printf("Enter three numbers : ");
    scanf("%d %d %d", &number_1, &number_2, &number_3);

    if (number_1 > number_2)
    {
        if (number_1 > number_3)
        {
            printf("%d is largest number\n", number_1);
        }
        else
        {
            printf("%d is largest number\n", number_3);
        }
    }
    else if (number_2 > number_3)
    {
        printf("%d is largest number\n", number_2);
    }
    else
    {
        printf("%d is largest number\n", number_3);
    }

    // Print a grade: 90+ is A, 75+ is B, 50+ is C, otherwise Fail

    int result;
    printf("Enter result :");
    scanf("%d", &result);
    if (result >= 90)
    {
        printf("Grade A\n");
    }
    else if (result < 90 && result >= 75)
    {
        printf("Grade B\n");
    }
    else if (result < 75 && result >= 50)
    {
        printf("Grade c\n");
    }
    else
    {
        printf("fail\n");
    }

    return 0;
}