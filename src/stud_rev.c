#include "student.h"
void reverse_list(struct student **ptr) {
    if(ptr==0)
    {
        printf("No records to reverse\n");
        return;
    }
    struct student *t;
    int i,j,c=countNode(*ptr);
    for(i=0;i<c;i++)
    {
        t=*ptr;
        for(j=0;j<c-1-i;j++)
        t=t->next;
        printf("%d\t%s\t%.2f\n",t->rollno,t->name,t->percentage);
    }
}