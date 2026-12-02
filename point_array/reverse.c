#include <stdio.h>

int main() {
    typedef unsigned short int put;

    put count;
    printf("enter how many numbers do you want to reverse: ");
    scanf("%hu", &count);

    put a[count], *p;

    printf("Enter the numbers: ");

    for (p = a; p<a+count;p++)
    {
        scanf("%hu", p);
    }

    printf("\n");
    printf("Numbers in reversed order: ");
    for(p = a+count -1;p>=a;p--)
    {
        printf("%hu ", *p);
    }
    return 0;
}