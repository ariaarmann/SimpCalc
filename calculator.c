#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <stdlib.h>

// Protorypes:
void menu(void);
void continuee(void);
void clear_terminal(void);
double sum(double a, double b);
double sub(double a, double b);
double mul(double a, double b);
double divi(double a, double b);
double power(double a, double b);
double square_root(double a);
double fact(double a);
int GCD(int a, int b);
int LCM(int a, int b);
int prime(int a);
int prime_divisors(int x);
int prime_divisor_count(int x);
double quad_eq(double a, double b, double c);

int main()
{
    int choice = 0;

    do
    {
        choice = 0;
        menu();
        scanf("%d", &choice);
        switch (choice)
        {
        case 1: // sum
            clear_terminal();
            double a = 0;
            double b = 0;
            printf("Enter first number: ");
            scanf("%lf", &a);
            printf("Enter second number: ");
            scanf("%lf", &b);
            printf("\n%lf + %lf = %lf\n\n", a, b, sum(a, b));
            continuee();
            break;
        case 2: // sub
            clear_terminal();

            a = 0;
            b = 0;
            printf("Enter first number: ");
            scanf("%lf", &a);
            printf("Enter second number: ");
            scanf("%lf", &b);
            printf("\n%lf - %lf = %lf\n\n", a, b, sub(a, b));
            continuee();
            break;
        case 3: // multiplication
            clear_terminal();

            a = 0;
            b = 0;
            printf("Enter first number: ");
            scanf("%lf", &a);
            printf("Enter second number: ");
            scanf("%lf", &b);
            printf("\n%lf * %lf = %lf\n\n", a, b, mul(a, b));
            continuee();
            break;
        case 4: // division
            clear_terminal();
            a = 0;
            b = 0;
            printf("Enter first number: ");
            scanf("%lf", &a);
            printf("Enter second number: ");
            scanf("%lf", &b);
            printf("\n%lf / %lf = %lf\n\n", a, b, divi(a, b));
            continuee();
            break;
        case 5: // power
            clear_terminal();

            a = 0;
            b = 0;
            printf("Enter base: ");
            scanf("%lf", &a);
            printf("Enter power: ");
            scanf("%lf", &b);
            printf("\n%lf ^ %lf = %lf\n\n", a, b, power(a, b));
            continuee();
            break;
        case 6: // square root
            clear_terminal();

            a = 0;
            printf("Enter the number: ");
            scanf("%lf", &a);
            printf("\n%lf // 2 = %lf\n\n", a, square_root(a));
            continuee();
            break;
        case 7: // factorial
            clear_terminal();

            a = 0;
            printf("Enter the number: ");
            scanf("%lf", &a);
            printf("\n%.0lf! = %.0lf\n\n", a, fact(a));
            continuee();
            break;
        case 8: // GCD
            clear_terminal();

            int x = 0;
            int y = 0;
            printf("Enter first number: ");
            scanf("%d", &x);
            printf("Enter second number: ");
            scanf("%d", &y);
            printf("\nGCD(%d , %d)= %d\n\n", x, y, GCD(x, y));
            continuee();
            break;

        case 9: // LCM
            clear_terminal();

            x = 0;
            y = 0;
            printf("Enter first number: ");
            scanf("%d", &x);
            printf("Enter second number: ");
            scanf("%d", &y);
            printf("\nLCM(%d , %d)= %d\n\n", x, y, LCM(x, y));
            continuee();
            break;
        case 10: // prime check
            clear_terminal();

            a = 0;
            printf("Enter the number: ");
            scanf("%lf", &a);
            if (prime(a) == 1)
                printf("\n Prime Number!\n\n");
            else
                printf("\n Not Prime!\n\n");
            continuee();
            break;
        case 11: // Prime divisors
            clear_terminal();
            a = 0;
            printf("Enter the number: ");
            scanf("%lf", &a);
            printf("\nPrime Divisors of the number are: ");
            prime_divisors(a);
            printf("\n");
            int divisor_count = prime_divisor_count(a);
            if (divisor_count > 1)
                printf("There are %d different divisors for this number!", prime_divisor_count(a));
            else if (divisor_count == 1)
                printf("There is only one prime divisor for this number!");
            else
                printf("The number has no prime divisors!");
            printf("\n\n");
            continuee();
            break;
        case 12: // quadratic equation.
            clear_terminal();
            a = 0;
            b = 0;
            double c = 0;
            printf("For instanse : ax**2 + bx + c = 0\n\n");
            printf("Enter (a): ");
            scanf("%lf", &a);
            printf("Enter (b): ");
            scanf("%lf", &b);
            printf("Enter (c): ");
            scanf("%lf", &c);
            printf("\n");
            // printf("%lf" , quad_eq(a,b,c));
            quad_eq(a, b, c);
            printf("\n\n");
            continuee();
            break;
        default:
            break;
        }
    } while (choice != 0);
}

void menu(void)
{
    clear_terminal();
    printf("Multifunctional calculator\n");
    printf("===================================\n");
    printf("1. Addition (+)\n2. Subtraction (-)\n3. Multiplication (*)\n4. Division (/)\n5. Power (^)\n6. Square Root\n7. Factorial\n8. GCD\n9. LCM\n10. Prime Check\n11. Prime divisors\n12. Quadratic Equation Solver\n0. Exit\n");
    printf("Enter a valid number... ");
}
void continuee(void)
{
    printf("Press any key to continue... ");
    _getch();
}
void clear_terminal(void)
{
    system("cls");
}
double sum(double a, double b)
{
    return (a + b);
}
double sub(double a, double b)
{
    return (a - b);
}
double mul(double a, double b)
{
    return (a * b);
}
double divi(double a, double b)
{
    return (a / b);
}
double power(double a, double b)
{
    double res = pow(a, b);
    return res;
}
double square_root(double a)
{
    double res = sqrt(a);
    return res;
}
double fact(double a)
{
    if (a == 1.0)
        return 1;
    double res = (a * fact(a - 1));
    return res;
}
int GCD(int a, int b)
{
    if ((a == 0) || (b == 0))
        return 0;
    if (b > a)
    {
        int temp = a;
        a = b;
        b = temp;
    }
    while (b != 0)
    {
        int tmp = b;
        b = a % b;
        a = tmp;
    }
    return a;
}
int LCM(int a, int b)
{

    int mult = a * b;
    int gcd = GCD(a, b);

    return mult / gcd;
}

int prime(int x)
{
    int sqr = sqrt(x);
    for (int i = 2; i <= sqr; i++)
    {
        if (x % i == 0)
            return 0;
    }
    return 1;
}
int prime_divisors(int x)
{
    if ((x == 1) || (x == 0))
        printf("No prime devisors.");
    else if (x < 0)
    {
        x = fabs(x);
        printf("(%d)*", -1);
    }
    int check_x = x;

    for (int i = 2; i <= check_x; i++)
    {
        if (prime(i) == 1)
        {

            while (x % i == 0)
            {
                x /= i;
                if (x == 1)
                {
                    printf("%d", i);
                    break;
                }

                printf("%d*", i);
            }
        }
    }
    return 0;
}

int prime_divisor_count(int x)
{

    int count = 0;
    if (x < 0)
        x = fabs(x);

    for (int i = 2; i <= x; i++)
    {
        if (prime(i) == 1)
        {

            if (x % i == 0)
                count += 1;
        }
    }
    return count;
}
double quad_eq(double a, double b, double c)
{
    if ((a == 0) && (b != 0))
    {

        double res = (double)(-c) / b;

        printf("%lf", res);
    }
    else
    {
        double delta = ((power(b, 2)) - (4 * a * c));
        if (delta > (double)0)
        {
            double res1 = -b + square_root(delta);
            res1 = res1 / (2 * a);
            double res2 = -b - square_root(delta);
            res2 = res2 / (2 * a);
            printf("the answers of eqasion are : X1 = %lf , X2 = %lf", res1, res2);
        }
        else if (delta < (double)0)
        {
            printf("There is no rational answers for the eqasion!");
        }
        else
        {
            double res = -b / (2 * a);
            printf("The answer of eqasion is : X = %lf", res);
        }
    }
    return 1;
}
