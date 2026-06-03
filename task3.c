#include <stdio.h>

struct Student
{
    int id;
    char name[20];
};

int main()
{
    struct Student s[10];
    int n = 0, choice, i, searchId;

    while(1)
    {
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Exit");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter ID: ");
                scanf("%d", &s[n].id);

                printf("Enter Name: ");
                scanf("%s", s[n].name);

                n++;
                break;

            case 2:
                printf("\nStudent Records:\n");

                for(i = 0; i < n; i++)
                {
                    printf("ID: %d  Name: %s\n",
                           s[i].id, s[i].name);
                }
                break;

            case 3:
                printf("Enter ID to Search: ");
                scanf("%d", &searchId);

                for(i = 0; i < n; i++)
                {
                    if(s[i].id == searchId)
                    {
                        printf("Student Found\n");
                        printf("ID: %d\n", s[i].id);
                        printf("Name: %s\n", s[i].name);
                    }
                }
                break;

            case 4:
                return 0;

            default:
                printf("Invalid Choice");
        }
    }
}