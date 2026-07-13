#include <stdio.h>

int power(int base, int exponent)

{
    if (exponent == 0)
    {

        return 1;

    }

    return base * power(base, exponent - 1);

}

int sumdigits(int n)

{

    if (n == 0)

    {

        return 0;

    }

return (n % 10) + sumdigits (n / 10):

}

int main()

{
    int base, exponent, number;

    printf("....Recursive Math Engine....\n");

    // power function //

    printf("Enter base and exponent (e.g.,2 3):");

    scanf("%d %d", &base, %exponent);

    printf("%d %d = %d\n\n\n:", base, exponent, power(base, exponent));

    // sumdigits function //

    printf("Enter integars to sum its digits (e.g., 123): ");

    scanf("%d", &number);

    printf("sum of digits of %d = %d\n:", number, sumdigits(number));

    return 0;
}