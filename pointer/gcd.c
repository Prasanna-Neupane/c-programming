// Write a program that asks the user to enter a fraction, then reduces the fraction to lowest
// terms:
// Enter a fraction: 6/12
// In lowest terms: 1/2
// Hint: To reduce a fraction to lowest terms, first compute the GCD of the numerator and
// denominator. Then divide both the numerator and denominator by the GCD.

#include <stdio.h>

void lowest_term_converter(int a, int b, int *num, int *deno);

int main()
{
    int numerator, denominator, l_num, l_den;
    printf("Enter a fraction: ");
    scanf("%d/%d", &numerator, &denominator);
    lowest_term_converter(numerator, denominator, &l_num, &l_den);
    printf("In lowest terms: %d/%d", l_num, l_den);
    return 0;
}

void lowest_term_converter(int a, int b, int *num, int *deno)
{
    int rem = 0, gcd, numi = a, denom = b;
    while (a != 0)
    {
        if (a > b)
        {
            rem = a % b;
            a = b;
            b = rem;
        }
        else if (a < b)
        {
            rem = b%a;
            b = a;
            a = rem;
        }
        
    }
    gcd = b;

    *num = numi/gcd;
    *deno= denom/gcd;
    
}
