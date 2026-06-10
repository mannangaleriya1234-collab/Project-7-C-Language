#include <stdio.h>

// Function declarations
int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
float divi(int a, int b);
int mod(int a, int b);

int main()
{
    int choice;
    int num1, num2;

    do
    {
        printf("\nPress 1 for +");
        printf("\nPress 2 for -");
        printf("\nPress 3 for *");
        printf("\nPress 4 for /");
        printf("\nPress 5 for %%");
        printf("\nPress 0 for exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        if(choice >= 1 && choice <= 5)
        {
            printf("Enter the first number: ");
            scanf("%d", &num1);

            printf("Enter the second number: ");
            scanf("%d", &num2);
        }

        switch(choice)
        {
            case 1:
                printf("Addition of %d and %d is %d\n",
                       num1, num2, add(num1, num2));
                break;

            case 2:
                printf("Subtraction of %d and %d is %d\n",
                       num1, num2, sub(num1, num2));
                break;

            case 3:
                printf("Multiplication of %d and %d is %d\n",
                       num1, num2, mul(num1, num2));
                break;

            case 4:
                printf("Division of %d and %d is %.2f\n",
                       num1, num2, divi(num1, num2));
                break;

            case 5:
                printf("Modulus of %d and %d is %d\n",
                       num1, num2, mod(num1, num2));
                break;

            case 0:
                printf("Program Ended");
                break;

            default:
                printf("Invalid Choice");
        }

    } while(choice != 0);

    return 0;
}

// Functions

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

float divi(int a, int b)
{
    return (float)a / b;
}

int mod(int a, int b)
{
    return a % b;
}