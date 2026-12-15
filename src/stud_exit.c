#include "student.h"
void stud_exit(struct student **ptr)
{
    char ch;

    printf("S/s : Save and Exit\n");
    printf("E/e : Exit without Saving\n");

    scanf(" %c", &ch);

    switch(ch)
    {
        case 's':
        case 'S':
            stud_save(*ptr);
            stud_Delall(ptr);
            printf("Exiting program...\n");
            exit(0);

        case 'e':
        case 'E':
            stud_Delall(ptr);
            printf("Exiting without saving...\n");
            exit(0);

        default:
            printf("Invalid choice\n");
            return;
    }
}
