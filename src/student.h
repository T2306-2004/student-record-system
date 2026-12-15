#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<ctype.h>

struct student 
{
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
};
    void stud_add(struct student **);
    void stud_del(struct student **);
    void stud_show(struct student *);
    void stud_mod(struct student **);
    void stud_save(struct student *);
    void stud_sort(struct student **);
    void stud_Delall(struct student **);
    void reverse_list(struct student **);
    int countNode(struct student *);
    void read_file(struct student **);
    void sort_name(struct student **);
    void sort_percentage(struct student **);
    void stud_exit(struct student **);    



