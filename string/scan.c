// #include <stdio.h>
// #define sentlen 100
// int main() {
//     char p[sentlen+1];
//     scanf("%s", p);

//     printf("The name is %s", p);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     char name[100], to[100];

//     printf("enter a name:  ");
//     scanf("%s", name);
//     printf("enter something new: ");
//     scanf("%c", to);
//     return 0;
// }

// with function,

#include <stdio.h>
#define n 100
int new(char b[]);
int main() {
    char a[n], count;
    printf("enter your name: ");
    scanf("%s", a);

    count = new(a);
    printf("there are %d words in %s", count, a);
    return 0;
}

int new( char b[])
{
    int i = 0;
    while (b[i] != '\0')
    {
        ++i;
    }
    return i;
}