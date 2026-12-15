#include "student.h"
void read_file(struct student **ptr)
{
    struct student *new;
    //new=(struct student *)smalloc(sizeof(struct student));
   
    FILE *fp=fopen("student.dat","r");
    if(fp==0)
    {
       // printf("file not found\n");
        return;
    }
    while(1)
    {
        new=malloc(sizeof(struct student));
         if(new==0)
        {
            fclose(fp);
            printf("Memory allocation failed\n");
            return;
        }
        if(fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->percentage)==EOF)
        {
            free(new);
            break;
        }
    
        new->next=0;
        if(*ptr==0)
        {
            *ptr=new;
        }
        else
        {
            struct student *last;
            last=*ptr;
            while(last->next)
            last=last->next;
            last->next=new;
        }/*
        new=(sll *)malloc(sizeof(sll));
        if(new==0)
        {
            printf("Memory allocation failed\n");
            return;
        }*/
    }
    fclose(fp);
}