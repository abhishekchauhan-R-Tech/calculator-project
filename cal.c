// develop a menu - driven program to implement arithmetics operation such as +,-,/,*,% using udf ,switch case and looping.

#include<stdio.h>

// Function declarations
int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
int divide(int a, int b);
int mod(int a, int b);

int main()
{
    int choice;
    int num1, num2;

    while (1)
    {
        printf("\n===== Calculator =====\n");
        printf("Press 1 for +\n");
        printf("Press 2 for -\n");
        printf("Press 3 for *\n");
        printf("Press 4 for /\n");
        printf("Press 5 for %%\n");
        printf("Press 0 for Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0)
        {
            printf("Program Ended.\n");
            break;
        }

        printf("Enter first number: ");
        scanf("%d", &num1);

        printf("Enter second number: ");
        scanf("%d", &num2);

        //here, we are using the switch case for choose some option in program.. 

        switch (choice)
        {
            case 1:
                printf("Addition = %d\n", add(num1, num2));
                break;

            case 2:
                printf("Subtraction = %d\n", sub(num1, num2));
                break;

            case 3:
                printf("Multiplication = %d\n", mul(num1, num2));
                break;

            case 4:
                if (num2 == 0)
                    printf("Division by zero is not possible.\n");
                else
                    printf("Division = %d\n", divide(num1, num2));
                break;

            case 5:
                if (num2 == 0)
                    printf("Modulus by zero is not possible.\n");
                else
                    printf("Modulus = %d\n", mod(num1, num2));
                break;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}

// Function definitions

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

int divide(int a, int b)
{
    return a / b;
}

int mod(int a, int b)
{
    return a % b;
}