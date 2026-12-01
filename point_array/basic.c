#include <stdio.h>

int main() {
    int a[10], count = 10;
    for (int i = 0; i <= count; i++)
    {
        a[i] = i;
        printf("a[%d] = %d \t", i, a[i]);
    }

    printf("\n");
    int *p;
    p = &a[4];
    printf("The value of *p of a[4] is %d and the address is %d", *p , p);
    printf("\n The value of *p of a[5] is %d and the address is %p", *(p+1) , (void *)(p+1));
    return 0;

}