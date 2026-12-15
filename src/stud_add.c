#include "student.h"

void stud_add(struct student **ptr)
{
    struct student *new_node;
    struct student *current;
    int rollno = 1;
    int used;

    if (ptr == NULL)
        return;

    /* Find the smallest positive roll number not already in use. */
    while (1)
    {
        used = 0;

        for (current = *ptr; current != NULL; current = current->next)
        {
            if (current->rollno == rollno)
            {
                used = 1;
                break;
            }
        }

        if (!used)
            break;

        rollno++;
    }

    new_node = (struct student *)malloc(sizeof(struct student));
    if (new_node == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    new_node->rollno = rollno;

    printf("Enter student's name: ");
    scanf(" %[^\n]", new_node->name);

    printf("Enter percentage: ");
    scanf("%f", &new_node->percentage);

    new_node->next = *ptr;
    *ptr = new_node;

    printf("Record added successfully. Roll number: %d\n", rollno);
}