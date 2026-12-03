// Write a program that reads a message, then prints the reversal of the message:
// Enter a message: Don't get mad, get even.
// Reversal is: .neve teg ,dam teg t'noD
// Hint: Read the message one character at a time (using getchar) and store the characters in
// an array. Stop reading when the array is full or the character read is '\n'.
// (b) Revise the program to use a pointer instead of an integer to keep track of the current
// position in the array.

#include <stdio.h>
#define N 100
int main()
{
    char a[N], *p, ch;
    int diff;
    p = a;

    printf("Enter the characters: ");

    while (((ch = getchar()) != '\n') && (p<a+N))
    {
        *p = ch;
        p++;
    }

    diff = p - a;

    printf("The characters in reverse: ");
    
    for(p;p>=a;p--)
    {
        printf("%c", *p);
    }
    
    return 0;
}