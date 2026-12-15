#include "student.h"

struct student* ptr = NULL; // Head of the linked list

// Function to insert a new student record
void stud_sort(struct student *head) {
    struct student *current = head;
    struct student *index;
    char tempName[100];
    float tempPercentage;

    for (current = head; current->next != NULL; current = current->next) {
        for (index = current->next; index != NULL; index = index->next) {
            if (strcmp(current->name, index->name) > 0) {
                // Swap names
                strcpy(tempName, current->name);
                strcpy(current->name, index->name);
                strcpy(index->name, tempName);

                // Swap percentages
                tempPercentage = current->percentage;
                current->percentage = index->percentage;
                index->percentage = tempPercentage;
            }
        }
    }
}

// Function to sort by name
void sortByName() {
    if (ptr == NULL) return;

    struct student* current;
    struct student* index;
    char tempName[100];
    float tempPercentage;

    for (current = ptr; current->next != NULL; current = current->next) {
        for (index = current->next; index != NULL; index = index->next) {
            if (strcmp(current->name, index->name) > 0) {
                // Swap names
                strcpy(tempName, current->name);
                strcpy(current->name, index->name);
                strcpy(index->name, tempName);

                // Swap percentages
                tempPercentage = current->percentage;
                current->percentage = index->percentage;
                index->percentage = tempPercentage;
            }
        }
    }
}

// Function to sort by percentage (descending)
void sortByPercentage() {
    if (ptr == NULL) return;

    struct student* current;
    struct student* index;
    char tempName[100];
    float tempPercentage;

    for (current = ptr; current->next != NULL; current = current->next) {
        for (index = current->next; index != NULL; index = index->next) {
            if (current->percentage < index->percentage) {
                // Swap names
                strcpy(tempName, current->name);
                strcpy(current->name, index->name);
                strcpy(index->name, tempName);

                // Swap percentages
                tempPercentage = current->percentage;
                current->percentage = index->percentage;
                index->percentage = tempPercentage;
            }
        }
    }
}

// Function to display the student records
void displayStudents() {
    struct student* current = ptr;
    while (current != NULL) {
        printf("Name: %s, Percentage: %.2f\n", current->name, current->percentage);
        current = current->next;
    }
}