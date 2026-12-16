#include <stdio.h>
#include <string.h>
#define remainder 31
#define car 100
void sort(int date[], int position[]);
int count = 0;
int main()
{
    int date[31], position[31];
    char a[remainder][car];
    char remember[30][car];
    for (int i = 0; i < 31; i++)
    {
        printf("enter and date and reminder: ");
        scanf("%d", &date[i]);
        if (date[i] == 0)
        {
            printf("exiting..........");
            break;
        }

        getchar();
        fgets(a[i], sizeof(a[i]), stdin);
        snprintf(remember[i], sizeof(remember[i]), "%d %s", date[i], a[i]);
        count++;
    }
    sort(date, position);
    printf("In organized way: ");
    for (int i = 0; i < count; i++)
    {
        printf("%s", remember[position[i]][0]);
    }

    return 0;
}

void sort(int date[], int position[])
{
    int dum = 0;
    
    
}