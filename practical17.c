#include <stdio.h>

int main(void)
{
    int number = 25;
    short int smallNumber = 120;
    long int largeNumber = 100000L;
    long long int veryLargeNumber = 9000000000LL;

    unsigned int positiveNumber = 4000U;
    signed int signedNumber = -50;

    float decimalNumber = 12.5f;
    double preciseNumber = 123.456789;
    long double extraPrecise = 3.141592653589793L;

    char letter = 'C';

    printf("Sizes of data types:\n");
    printf("char              : %zu byte(s)\n", sizeof(char));
    printf("short int         : %zu byte(s)\n", sizeof(short int));
    printf("int               : %zu byte(s)\n", sizeof(int));
    printf("long int          : %zu byte(s)\n", sizeof(long int));
    printf("long long int     : %zu byte(s)\n", sizeof(long long int));
    printf("float             : %zu byte(s)\n", sizeof(float));
    printf("double            : %zu byte(s)\n", sizeof(double));
    printf("long double       : %zu byte(s)\n", sizeof(long double));

    printf("\nValues:\n");
    printf("int               : %d\n", number);
    printf("short int         : %hd\n", smallNumber);
    printf("long int          : %ld\n", largeNumber);
    printf("long long int     : %lld\n", veryLargeNumber);
    printf("unsigned int      : %u\n", positiveNumber);
    printf("signed int        : %d\n", signedNumber);
    printf("float             : %.2f\n", decimalNumber);
    printf("double            : %.6f\n", preciseNumber);
    printf("long double       : %.10Lf\n", extraPrecise);
    printf("char              : %c\n", letter);

    printf("\nArithmetic operations:\n");
    printf("%d + %d = %d\n", number, smallNumber, number + smallNumber);
    printf("%d - %d = %d\n", number, smallNumber, number - smallNumber);
    printf("%d * %d = %d\n", number, smallNumber, number * smallNumber);
    printf("%d / %d = %d\n", number, smallNumber, number / smallNumber);
    printf("%.2f / %.2f = %.2f\n",
           decimalNumber, 2.0f, decimalNumber / 2.0f);

    return 0;
}