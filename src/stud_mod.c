
#include "student.h"

void stud_mod(struct student **ptr)
{
    struct student *temp, *target = NULL;
    int roll, count = 0;
    char ch, search_name[50];
    float search_percentage;

    if (*ptr == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("Enter which record to search for modification\n");
    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");

    scanf(" %c", &ch);
    ch = tolower(ch);

    switch (ch)
    {
        case 'r':
            printf("Enter roll number:\n");
            scanf("%d", &roll);

            for (temp = *ptr; temp != NULL; temp = temp->next)
            {
                if (temp->rollno == roll)
                {
                    target = temp;
                    break;
                }
            }
            break;

        case 'n':
            printf("Enter name:\n");
            scanf(" %49[^\n]", search_name);

            for (temp = *ptr; temp != NULL; temp = temp->next)
            {
                if (strcmp(temp->name, search_name) == 0)
                    count++;
            }

            if (count == 0)
            {
                printf("Record not found\n");
                return;
            }

            if (count > 1)
            {
                printf("Matching records:\n");

                for (temp = *ptr; temp != NULL; temp = temp->next)
                {
                    if (strcmp(temp->name, search_name) == 0)
                    {
                        printf("%d\t%s\t%.2f\n",
                               temp->rollno, temp->name,
                               temp->percentage);
                    }
                }

                printf("Enter roll number to modify:\n");
                scanf("%d", &roll);
            }

            for (temp = *ptr; temp != NULL; temp = temp->next)
            {
                if (strcmp(temp->name, search_name) == 0 &&
                    (count == 1 || temp->rollno == roll))
                {
                    target = temp;
                    break;
                }
            }
            break;

        case 'p':
            printf("Enter percentage:\n");
            scanf("%f", &search_percentage);

            for (temp = *ptr; temp != NULL; temp = temp->next)
            {
                if (temp->percentage == search_percentage)
                    count++;
            }

            if (count == 0)
            {
                printf("Record not found\n");
                return;
            }

            if (count > 1)
            {
                printf("Matching records:\n");

                for (temp = *ptr; temp != NULL; temp = temp->next)
                {
                    if (temp->percentage == search_percentage)
                    {
                        printf("%d\t%s\t%.2f\n",
                               temp->rollno, temp->name,
                               temp->percentage);
                    }
                }

                printf("Enter roll number to modify:\n");
                scanf("%d", &roll);
            }

            for (temp = *ptr; temp != NULL; temp = temp->next)
            {
                if (temp->percentage == search_percentage &&
                    (count == 1 || temp->rollno == roll))
                {
                    target = temp;
                    break;
                }
            }
            break;

        default:
            printf("Invalid choice\n");
            return;
    }

    if (target == NULL)
    {
        printf("Record not found\n");
        return;
    }

    printf("\nCurrent record details:\n");
    printf("%d\t%s\t%.2f\n",
           target->rollno, target->name, target->percentage);

    printf("Enter updated name:\n");
    scanf(" %49[^\n]", target->name);

    printf("Enter updated percentage:\n");
    scanf("%f", &target->percentage);

    printf("Record modified successfully\n");
}
