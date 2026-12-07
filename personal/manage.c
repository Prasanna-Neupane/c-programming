#include <stdio.h>
#define name_length 1000
#define total_subject 5

void menu(void);
void menu_choose(char);

//--------------menu----------------

void display(void);
void individual_result(void);
void highest_scorer(void);
void lowest_scorer(void);
void class_average(void);
void sort(void);
void passed_stud(void);
void failed_stud(void);


int main()
{
    typedef unsigned short int small;
    typedef unsigned long long int big;

    small num_of_students = 0;

    printf("Enter the number of students: ");
    scanf("%hu", &num_of_students);
    while (num_of_students < 0)
    {
        printf("Enter the valid number of students: \n\n");
        scanf("%hu", &num_of_students);
    }

    small student_num[num_of_students];
    big stud_id[num_of_students];
    char name[num_of_students][name_length];
    small age[num_of_students];
    small marks[num_of_students][total_subject];
    char ch;
    for (int i = 0; i < num_of_students; i++)
    {
        printf("STUDENT [%d]: \n", i + 1);

        printf("Student ID: ");
        scanf("%llu", &stud_id[i]);

        getchar();

        printf("Name: ");
        for (int j = 0; (ch = getchar()) != '\n'; j++)
        {
            name[num_of_students][name_length] = ch;
            j++;
        }

        printf("Age: ");
        scanf("%hu", &age[i]);

        printf("Marks: ");
        for (int i = 0; i < total_subject; i++)
        {
            scanf("%hu", &marks[num_of_students][i]);
        }

        printf("\n\n");
    }

    menu();

    

    char choice;
    printf("Enter your choice: ");
    scanf("%c", &choice);

    menu_choose(choice);

    return 0;
}

void menu(void)
{
    printf("\n========== MENU ==========\n");
    printf("1. Display all students\n");
    printf("2. Calculate individual results\n");
    printf("3. Find highest-scoring student\n");
    printf("4. Find lowest-scoring student\n");
    printf("5. Calculate class average\n");
    printf("6. Search student by ID\n");
    printf("7. Sort students\n");
    printf("8. Display passed students\n");
    printf("9. Display failed students\n");
    printf("enter e for exit \n");
    printf("==========================\n");
}


void menu_choose(char answer)
{
    switch (answer)
    {
    case '1': display(); break;
    case '2': break;
    case '3': break;
    case '4': break;
    case '5': break;
    case '6': break;
    case '7': break;
    case '8': break;
    case '9': break;
    case 'e': break;

    default: break;
    }
}