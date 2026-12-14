#include <stdio.h>
#include <string.h>
int main()
{
    char a[100] = "prasanna";
    char b[100];
    printf("%s", &a);
    strcpy(b, a);
    printf("%s", b);
    if (strcmp(a, b))
    {
        printf("working.");
    }
    if (strcmp(a, b) == 0)
        printf("they are same. ");
    printf("the length of the sttring a is %d", strlen(a));
    strcpy(b, " neupane");
    // concatination
    strcat(a, b);
    printf("%s", a);
    // comparison
    if (strcmp(a, b) > 0)
        printf("they are not same nowsame. ");
    return 0;
}
