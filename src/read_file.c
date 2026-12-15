
#include "student.h"

void read_file(struct student **ptr)
{
    struct student *new, *last;
    int ret;

    FILE *fp = fopen("student.dat", "r");

    if (fp == NULL)
    {
        printf("File not found\n");
        return;
    }

    while (1)
    {
        new = malloc(sizeof(struct student));

        if (new == NULL)
        {
            printf("Memory allocation failed\n");
            fclose(fp);
            return;
        }

        ret = fscanf(fp, "%d %49s %f",
                     &new->rollno,
                     new->name,
                     &new->percentage);

        if (ret != 3)
        {
            free(new);

            if (ret != EOF)
                printf("Invalid data in student.dat\n");

            break;
        }

        new->next = NULL;

        if (*ptr == NULL)
        {
            *ptr = new;
        }
        else
        {
            last = *ptr;

            while (last->next != NULL)
                last = last->next;

            last->next = new;
        }
    }

    fclose(fp);
}
