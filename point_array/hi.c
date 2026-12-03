#include <stdio.h>

int main() {
    int a[4] = {2, 5, 6, 7}, *p;

    p = a;
    while (p<=a+3)
    {
        printf("The value = %d \n", *p);
        p++;
    }
    
    return 0;
}