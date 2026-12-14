#include <stdio.h>
#include<string.h>
#define remainder 31
#define car 100
int main()
{
    int date, count = 0;
    char a[remainder][car];
    char remember[30][car];
for (int i = 0; i < 31; i++)
{
    printf("enter and date and reminder: ");
    scanf("%d", &date);
    if (date == 0)
    {
        printf("exiting..........");
        break;
    }
    
    getchar();
    fgets(a[i], sizeof(a[i]), stdin);
    snprintf(remember[i], sizeof(remember[i]), "%d %s", date, a[i]);
    
    
    
}

    return 0;
}