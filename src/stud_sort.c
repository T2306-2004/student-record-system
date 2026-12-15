#include "student.h"

void stud_sort(struct student **ptr)
{
    if(*ptr==0)
    {
        printf("*******No records found*********\n");
        return;
    }
    printf("N/n : Sort with name\n"
"P/p : Sort with percentage\n");
    char ch;
    scanf(" %c",&ch);
    ch=tolower(ch);
    switch(ch)
    {
        case 'n':
        {
            sort_name(ptr);
            break;
        }
        case 'p':
        {
            sort_percentage(ptr);
            break;
        }
        default:
        printf("INVALID CHOICE\n");
    }
}

void sort_name(struct student **ptr)
{
    struct student *temp, *next, *prev;
    int c, k, swapped;

    c = countNode(*ptr);

    for(k = 0; k < c - 1; k++)
    {
        temp = *ptr;
        prev = NULL;
        swapped = 0;

        while(temp->next)
        {
            next = temp->next;

            if(strcmp(temp->name, next->name) > 0)
            {
                temp->next = next->next;
                next->next = temp;

                if(prev == NULL)
                    *ptr = next;
                else
                    prev->next = next;

                prev = next;
                swapped = 1;
            }
            else
            {
                prev = temp;
                temp = temp->next;
            }
        }

        if(swapped == 0)
            break;
    }
    printf("Records sorted by name successfully\n");
}


void sort_percentage(struct student **ptr)
{
    struct student *temp, *next, *prev;
    int c, k, swapped;

    c = countNode(*ptr);

    for(k = 0; k < c - 1; k++)
    {
        temp = *ptr;
        prev = NULL;
        swapped = 0;

        while(temp->next)
        {
            next = temp->next;

            if(temp->percentage < next->percentage)
            {
                temp->next = next->next;
                next->next = temp;

                if(prev == NULL)
                    *ptr = next;
                else
                    prev->next = next;

                prev = next;
                swapped = 1;
            }
            else
            {
                prev = temp;
                temp = temp->next;
            }
        }

        if(swapped == 0)
            break;
    }
    printf("Records sorted by percentage successfully\n");
}