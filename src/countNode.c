#include "student.h"
int countNode(struct student *ptr) {
    int count = 0;
    while (ptr ) {
        count++;
        ptr = ptr->next;
    }
    return count;
}