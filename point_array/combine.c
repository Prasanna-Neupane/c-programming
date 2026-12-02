#include <stdio.h>

int main() {
    printf("Let's use compound literals.\n");

    int *p = (int []) {3, 4, 6, 8, 10};

    int i = 0;

    while (i < 5)
    {
        printf("address = %p and *p = %d\n", (void *)p, *p);

        p++;
        i++;
    }

    return 0;
}