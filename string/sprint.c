#include <stdio.h>

int main() {
    char a[100];
    int age;
    printf("enter your age: ");
    scanf("%d", &age);
    sprintf(a, "The age is %d", age);
    printf("%s", &a);
    
    return 0;
}