#include <stdio.h>

int main() {
    int a[4] = {4,5,9,8};
    int *p = &a[0];
    int q = *p++;
    printf("The first value is %d and the second value is %d", q, *p);

    printf("\n The value of *p is 5, the value of (*p)++ = %d", (*p)++);
    printf("\n The value of *p is 5, the value of (*p)++ after the increment = %d", *p);
    return 0;
}