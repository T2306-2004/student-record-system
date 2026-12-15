#include "student.h"

void delete_by_roll(struct student **headptr) {
    struct student* current = *headptr;
    struct student* previous = NULL;
    int roll_number;
        printf("Enter roll number to delete: ");
        scanf("%d", &roll_number);

    while (current != NULL) {
        if (current->rollno == roll_number) {
            if (previous == NULL) {
                *headptr = current->next;
            } else {
                previous->next = current->next;
            }
            free(current);
            printf("Successfully deleted student with roll number %d.\n", roll_number);
            return;
        }
        previous = current;
        current = current->next;
    }
    printf("Roll number %d not found.\n", roll_number);
}

void delete_by_name(struct student **headptr) {
    struct student* current = *headptr;
    int found = 0;
    char name[50];
        printf("Enter name to delete: ");
        scanf("%s", name);

    printf("Matching records:\n");
    while (current != NULL) {
        if (strcmp(current->name, name) == 0) {
            printf("Roll Number: %d, Name: %s\n", current->rollno, current->name);
            found = 1;
        }
        current = current->next;
    }

    if (!found) {
        printf("No records found with the name %s.\n", name);
    }
}

void stud_del(struct student **headptr) {
    char choice;
    printf("Select deletion method (R/r for roll number, N/n for name): ");
    scanf(" %c", &choice);

    if (choice == 'R' || choice == 'r') {
        /*int roll_number;
        printf("Enter roll number to delete: ");
        scanf("%d", &roll_number);*/
        delete_by_roll(headptr);
    } else if (choice == 'N' || choice == 'n') {
        /*char name[50];
        printf("Enter name to delete: ");
        scanf("%s", name);*/
        delete_by_name(headptr);
        delete_by_roll(headptr);

        // Further implementation needed to delete by roll number after displaying names
    } else {
        printf("Invalid choice.\n");
    }
}

