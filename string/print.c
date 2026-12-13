// #include <stdio.h>

// void print(char *p);
// int main() {
//     char name[100];
//     printf("enter any word: ");
//     scanf("%s", name);

//     print(name);
//     return 0;
// }

// void print(char *p)
// {
//     while (*p!='\0')
//     {
//         printf("%c", *p);
//         p++;
//     }
    
#include <stdio.h>

void print(char *p);

int main() {
    print("my name is prasanna neupane. \n");
    print("I live in tkm");
    return 0;
}

void print(char *p)
{
    while (*p != '\0')
    {
        printf("%c", *p);
        p++;
    }
}