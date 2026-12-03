//  (a) Write a program that reads a message, then checks whether it’s a palindrome (the letters
// in the message are the same from left to right as from right to left):
// Enter a message: He lived as a devil, eh?
// Palindrome
// Enter a message: Madam, I am Adam.
// Not a palindrome
// Ignore all characters that aren’t letters. Use integer variables to keep track of positions in the
// array.
// (b) Revise the program to use pointers instead of integers to keep track of positions in the
// array.

#include <stdio.h>
#define N 100
int main()
{
    char a[N], *p, ch;
    p = a;

    printf("Enter the characters: ");

    while (((ch = getchar()) != '\n') && (p < a + N))
    {
        if (ch >= 65 && ch <= 90)
        {
            *p = ch;
            p++;
        }
    }

    printf("The characters in reverse: ");

    for (p; p >= a; p--)
    {
        printf("%c", *p);
    }

    return 0;
}