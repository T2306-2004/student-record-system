#include "student.h"

void stud_Delall(struct student **head) {
    struct student *current = *head;
    struct student *nextNode;

    
    while (current != NULL) {
        nextNode = current->next; 
        free(current);            
        current = nextNode;       
    }

    *head = NULL; 
    
}