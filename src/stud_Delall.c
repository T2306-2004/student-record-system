#include "student.h"
// Function to delete all records from the linked list
void stud_Delall(struct student **head) {
    struct student *current = *head;
    struct student *nextNode;

    // Traverse the list and free each node
    while (current != NULL) {
        nextNode = current->next; // Store the next node
        free(current);            // Free the current node
        current = nextNode;       // Move to the next node
    }

    *head = NULL; // Set head pointer to NULL
    printf("All records have been deleted.\n");
}