#include <stdio.h>
#include<stdlib.h>

int main() {
    system("cls");
    int a[] = {23, 45, 643, 234, 246, 65, 346, 987};
    int *p, sum = 0;
    
    for (p = &a[0]; p < &a[8]; p++)
    {
        sum+= *p;
    }
    
    printf("The sum is %d", sum);

    return 0;
}