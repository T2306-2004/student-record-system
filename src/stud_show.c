#include "student.h"
void stud_show(struct student *ptr) 
{
    if(ptr==0)
    {
        printf("No records to show\n");
        return;
    }
    printf("Roll No\tName\tPercentage\n");
    while(ptr)
    {
        printf("%d\t%s\t%.2f\n",ptr->rollno,ptr->name,ptr->percentage);
        ptr=ptr->next;
    }
}