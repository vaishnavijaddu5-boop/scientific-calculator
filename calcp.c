#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int addi();
int subt();
int mult();
int divi();
int powe();
int sqr();
int sine();
int cosine();
int tann();
int natural();
int logbb();
int expo();
int abso();
int cubee();
int modu();
int roundd();
int floorr();
int ceilvalue();
int mata();
int mats();
int factt();
int primee();
int matm();
int tmat();
int factors();
int exitt();
int display();

/* Global variables */
int choice, n, i, degree, num, base, exponent;
int x, y, r1, r2, c1, c2, j, k;
int repeat = 0;

int a[20];
int t[20][20], e[20][20], f[20][20], g[20][20];

float num2;

int main()
{
    display();
    return 0;
}

int display()
{
    do
    {
        printf("\nTHIS IS A SCIENTIFIC CALCULATOR\n");
        printf("----- ENTER YOUR CHOICE -----\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Power (x^y)\n");
        printf("6. Square Root\n");
        printf("7. Sine\n");
        printf("8. Cosine\n");
        printf("9. Tangent\n");
        printf("10. Natural Log (ln)\n");
        printf("11. Log Base 10\n");
        printf("12. Exponential (e^x)\n");
        printf("13. Absolute Value\n");
        printf("14. Cube Root\n");
        printf("15. Modulus\n");
        printf("16. Round\n");
        printf("17. Floor\n");
        printf("18. Ceil\n");
        printf("19. Matrix Addition\n");
        printf("20. Matrix Subtraction\n");
        printf("21. Factorial\n");
        printf("22. Prime Check\n");
        printf("23. Matrix Multiplication\n");
        printf("24. Transpose of Matrix\n");
        printf("25. Factors of a Number\n");
        printf("26. Exit\n");

        printf("\nSelect your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
		 addi();
		 break;
            case 2:
		 subt();
 		break;
            case 3:
		 mult(); 
		break;
            case 4: 
		divi();
 		break;
            case 5: 
		powe();
		 break;
            case 6: 
		sqr(); 
		break;
            case 7:
		 sine();
		 break;
            case 8: 
		cosine();
		 break;
            case 9:
		 tann();
		 break;
            case 10: 
		natural();
		 break;
            case 11: 
		logbb();
		 break;
            case 12:
		 expo();
		 break;
            case 13: 
		abso();
 		break;
            case 14:
		 cubee();
		 break;
            case 15: 
		modu();
		 break;
            case 16: 
		roundd();
		 break;
            case 17:
		 floorr();
		 break;
            case 18: 
		ceilvalue(); 
		break;
            case 19: 
		mata(); 
		break;
            case 20:
		 mats();
		 break;
            case 21:
		 factt(); 
		break;
            case 22:
		 primee();
		 break;
            case 23: 
		matm();
		 break;
            case 24: 
		tmat(); 
		break;
            case 25:
		 factors();
		 break;
            case 26:
		 exitt(); 
		break;

            default:
                printf("Invalid choice!");
        }

        if(choice != 26)
        {
            printf("\nWant to continue? Press 1: ");
            scanf("%d", &repeat);
        }

    } while(repeat == 1);

    printf("\nCalculator program completed.\n");
    return 0;
}

int addi()
{
    int sum = 0;

    printf("Enter the number of values to add: ");
    scanf("%d", &n);

 
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    printf("The sum is %d\n", sum);
    return 0;
}

int subt()
{
    int sub;

    printf("Enter the number of values to subtract: ");
    scanf("%d", &n);

 

    printf("Enter the numbers: ");

    scanf("%d", &sub);

    for(i = 1; i < n; i++)
    {
        scanf("%d", &x);
        sub = sub - x;
    }

    printf("The subtraction is %d\n", sub);
    return 0;
}

int mult()
{
    int mul = 1;

    printf("Enter the number of values to multiply: ");
    scanf("%d", &n);

    if(n < 1 || n > 20)
    {
        printf("Enter a number between 1 and 20.\n");
        return 0;
    }

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        mul = mul * a[i];
    }

    printf("The multiplication is %d\n", mul);
    return 0;
}

int divi()
{
    double division;

    printf("Enter the number of values to divide: ");
    scanf("%d", &n);

    if(n < 2 || n > 20)
    {
        printf("Enter between 2 and 20 values.\n");
        return 0;
    }

    printf("Enter the numbers: ");
    scanf("%lf", &division);

    for(i = 1; i < n; i++)
    {
        scanf("%d", &y);

        if(y == 0)
        {
            printf("Division by zero is not possible.\n");
            return 0;
        }

        division = division / y;
    }

    printf("The division is %lf\n", division);
    return 0;
}

int powe()
{
    printf("Enter the base and exponent: ");
    scanf("%d %d", &base, &exponent);

    printf("The power is %lf\n", pow(base, exponent));
    return 0;
}

int sqr()
{
    printf("Enter the number to find square root: ");
    scanf("%d", &num);

    if(num < 0)
        printf("Square root of a negative number is not real.\n");
    else
        printf("The square root is %f\n", sqrt(num));

    return 0;
}

int sine()
{
    printf("Enter the angle in degrees: ");
    scanf("%d", &degree);

    printf("The sine value is %f\n",
           sin(degree * 3.14159265 / 180));

    return 0;
}

int cosine()
{
    printf("Enter the angle in degrees: ");
    scanf("%d", &degree);

    printf("The cosine value is %f\n",
           cos(degree * 3.14159265 / 180));

    return 0;
}

int tann()
{
    printf("Enter the angle in degrees: ");
    scanf("%d", &degree);

    printf("The tangent value is %f\n",
           tan(degree * 3.14159265 / 180));

    return 0;
}

int natural()
{
    printf("Enter the number for natural logarithm: ");
    scanf("%d", &num);

    if(num <= 0)
        printf("Logarithm is defined only for positive numbers.\n");
    else
        printf("The natural log is %f\n", log(num));

    return 0;
}

int logbb()
{
    printf("Enter the number for log base 10: ");
    scanf("%d", &num);

    if(num <= 0)
        printf("Logarithm is defined only for positive numbers.\n");
    else
        printf("The log base 10 is %f\n", log10(num));

    return 0;
}

int expo()
{
    printf("Enter the number for exponential: ");
    scanf("%d", &num);

    printf("The exponential is %f\n", exp(num));
    return 0;
}

int abso()
{
    printf("Enter the number for absolute value: ");
    scanf("%d", &num);

    printf("The absolute value is %d\n", abs(num));
    return 0;
}

int cubee()
{
    printf("Enter the number for cube root: ");
    scanf("%d", &num);

    printf("The cube root is %f\n", cbrt(num));
    return 0;
}

int modu()
{
    printf("Enter two numbers to find modulus: ");
    scanf("%d %d", &x, &y);

    if(y == 0)
        printf("Modulus by zero is not possible.\n");
    else
        printf("The modulus is %d\n", x % y);

    return 0;
}

int roundd()
{
    printf("Enter the number to round: ");
    scanf("%f", &num2);

    printf("The rounded value is %f\n", round(num2));
    return 0;
}

int floorr()
{
    printf("Enter the number to find floor value: ");
    scanf("%f", &num2);

    printf("The floor value is %f\n", floor(num2));
    return 0;
}

int ceilvalue()
{
    printf("Enter the number to find ceil value: ");
    scanf("%f", &num2);

    printf("The ceil value is %f\n", ceil(num2));
    return 0;
}

int mata()
{
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);


    printf("Enter first matrix elements:\n");
    for(i = 0; i < r1; i++)
        for(j = 0; j < c1; j++)
            scanf("%d", &e[i][j]);

    printf("Enter second matrix elements:\n");
    for(i = 0; i < r2; i++)
        for(j = 0; j < c2; j++)
            scanf("%d", &f[i][j]);

    if(r1 == r2 && c1 == c2)
    {
        for(i = 0; i < r1; i++)
            for(j = 0; j < c1; j++)
                g[i][j] = e[i][j] + f[i][j];

        printf("The sum of two matrices is:\n");

        for(i = 0; i < r1; i++)
        {
            for(j = 0; j < c1; j++)
                printf("%d ", g[i][j]);

            printf("\n");
        }
    }
    else
        printf("Matrix addition is not possible.\n");

    return 0;
}

int mats()
{
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter first matrix elements:\n");
    for(i = 0; i < r1; i++)
        for(j = 0; j < c1; j++)
            scanf("%d", &e[i][j]);

    printf("Enter second matrix elements:\n");
    for(i = 0; i < r2; i++)
        for(j = 0; j < c2; j++)
            scanf("%d", &f[i][j]);

    if(r1 == r2 && c1 == c2)
    {
        for(i = 0; i < r1; i++)
            for(j = 0; j < c1; j++)
                g[i][j] = e[i][j] - f[i][j];

        printf("The subtraction of two matrices is:\n");

        for(i = 0; i < r1; i++)
        {
            for(j = 0; j < c1; j++)
                printf("%d ", g[i][j]);

            printf("\n");
        }
    }
    else
        printf("Matrix subtraction is not possible.\n");

    return 0;
}

int factt()
{
    int fact = 1;

    printf("Enter the number to find factorial: ");
    scanf("%d", &num);

    if(num < 0 || num > 12)
    {
        printf("Enter a number between 0 and 12.\n");
        return 0;
    }

    for(i = 1; i <= num; i++)
        fact = fact * i;

    printf("The factorial is %d\n", fact);
    return 0;
}

int primee()
{
    int count = 0;

    printf("Enter the number to check prime: ");
    scanf("%d", &num);

    if(num <= 1)
    {
        printf("The number is not prime.\n");
        return 0;
    }

    for(i = 1; i <= num; i++)
    {
        if(num % i == 0)
            count++;
    }

    if(count == 2)
        printf("The number is prime.\n");
    else
        printf("The number is not prime.\n");

    return 0;
}

int matm()
{
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter first matrix elements:\n");
    for(i = 0; i < r1; i++)
        for(j = 0; j < c1; j++)
            scanf("%d", &e[i][j]);

    printf("Enter second matrix elements:\n");
    for(i = 0; i < r2; i++)
        for(j = 0; j < c2; j++)
            scanf("%d", &f[i][j]);

    if(c1 == r2)
    {
        for(i = 0; i < r1; i++)
        {
            for(j = 0; j < c2; j++)
            {
                g[i][j] = 0;

                for(k = 0; k < c1; k++)
                    g[i][j] += e[i][k] * f[k][j];
            }
        }

        printf("The multiplication of two matrices is:\n");

        for(i = 0; i < r1; i++)
        {
            for(j = 0; j < c2; j++)
                printf("%d ", g[i][j]);

            printf("\n");
        }
    }
    else
        printf("Matrix multiplication is not possible.\n");

    return 0;
}

int tmat()
{   int r,c;	
    printf("Enter rows and columns of matrix: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &t[i][j]);

    printf("Transpose of matrix is:\n");

    for(j = 0; j < c; j++)
    {
        for(i = 0; i < r; i++)
            printf("%d ", t[i][j]);

        printf("\n");
    }

    return 0;
}

int factors()
{
    printf("Enter the number to find factors: ");
    scanf("%d", &num);

    if(num <= 0)
    {
        printf("Enter a positive number.\n");
        return 0;
    }

    printf("The factors of %d are:\n", num);

    for(i = 1; i <= num; i++)
    {
        if(num % i == 0)
            printf("%d ", i);
    }

    printf("\n");
    return 0;
}

int exitt()
{
    exit(0);
    return 0;
}

