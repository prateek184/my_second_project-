// my second project
// simple calculator
#include <stdio.h>
#include <math.h>
double divison(double, double);
int modulus(int, int);
void print_menu();
int main()
{
    int choice;
    double first, second, result;
    while (1)
    {
        print_menu();
        scanf("%d", &choice);
        if (choice == 7)
        {
            break;
        }
        if (choice < 1 || choice > 7)
        {
            fprintf(stderr, "Envalid menu choice");
            continue;
        }

        printf("please enter the first number:");
        scanf("%lf", &first);
        printf("please enter the second number:");
        scanf("%lf", &second);
        switch (choice)
        {
        case 1: // add
            result = first + second;

            break;
        case 2: // subtract
            result = first - second;
            break;
        case 3: // multiply
            result = first * second;
            break;
        case 4: // divide
            result = divison(first, second);
            break;
        case 5: // Modulus
            result = modulus(first, second);
            break;
        case 6: // power
            result = pow(first, second);

            break;
        }
        if (!isnan(result))
        {
            printf("\n Result of operation = %.2f", result);
        }
    };

    return 0;
}
double divison(double a, double b)
{
    if (b == 0)
    {
        fprintf(stderr, "Invalid Argument For Divison");
        return NAN;
    }
    else
    {
        return a / b;
    }
}
int modulus(int a, int b)
{
    if (b == 0)
    {
        fprintf(stderr, "Invalid Argument For modulus");
        return NAN;
    }
    else
    {
        return a %
               b;
    }
}
void print_menu()
{
    printf("\n\n---------------------------------------------------------");
    printf("\nWolcome to simple calculator\n");
    printf("\nchoose one of the following option:");
    printf("\n1.Add");
    printf("\n2.subtract");
    printf("\n3.Multiply");
    printf("\n4.Divide");
    printf("\n5.Modulus");
    printf("\n6.Power");
    printf("\n7.Exit");
    printf("\n Now, Enter  your choice:");
}
