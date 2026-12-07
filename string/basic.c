#include <stdio.h>

int main() {
    printf((char *)"hello \
my boy \n");       //this is to write in a new line. 
    
    char *p = "abc";
    printf("the address of the given string is %p \n", p);
    while (*p!='\0')
    {
        printf("%c \n", *p);
        p++;
    }
    
    

    char *name = "Prasanna";
    while (*name != '\0')
    {
        printf("%c", *name);
        name++;
    }
    
    
    return 0;
}