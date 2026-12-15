#include "student.h"

struct student records[100]; // Array to hold student records
int record_count = 0;

void stud_mod(struct student **headptr) {
    char choice;
    printf("Enter which record to search for modification\n");
    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");
    scanf(" %c", &choice);

    if (choice == 'R' || choice == 'r') {
        int rollno;
        printf("Enter roll number: ");
        scanf("%d", &rollno);
        for (int i = 0; i < record_count; i++) {
            if (records[i].rollno == rollno) {
                printf("Current details - Roll No: %d, Name: %s, Percentage: %.2f\n", 
                        records[i].rollno, records[i].name, records[i].percentage);
                printf("Enter updated name: ");
                scanf("%s", records[i].name);
                printf("Enter updated percentage: ");
                scanf("%f", &records[i].percentage);
                return;
            }
        }
        printf("Record not found.\n");
    } else if (choice == 'N' || choice == 'n') {
        char name[50];
        printf("Enter name: ");
        scanf("%s", name);
        int found = 0;
        for (int i = 0; i < record_count; i++) {
            if (strcmp(records[i].name, name) == 0) {
                printf("Matching record - Roll No: %d, Name: %s, Percentage: %.2f\n", 
                        records[i].rollno, records[i].name, records[i].percentage);
                found = 1;
            }
        }
        if (found) {
            int rollno;
            printf("Enter roll number of the record to modify: ");
            scanf("%d", &rollno);
            for (int i = 0; i < record_count; i++) {
                if (records[i].rollno == rollno) {
                    printf("Current details - Roll No: %d, Name: %s, Percentage: %.2f\n", 
                            records[i].rollno, records[i].name, records[i].percentage);
                    printf("Enter updated name: ");
                    scanf("%s", records[i].name);
                    printf("Enter updated percentage: ");
                    scanf("%f", &records[i].percentage);
                    return;
                }
            }
        } else {
            printf("No records found with that name.\n");
        }
    } else if (choice == 'P' || choice == 'p') {
        float percentage;
        printf("Enter percentage: ");
        scanf("%f", &percentage);
        int found = 0;
        for (int i = 0; i < record_count; i++) {
            if (records[i].percentage == percentage) {
                printf("Matching record - Roll No: %d, Name: %s, Percentage: %.2f\n", 
                        records[i].rollno, records[i].name, records[i].percentage);
                found = 1;
            }
        }
        if (found) {
            int rollno;
            printf("Enter roll number of the record to modify: ");
            scanf("%d", &rollno);
            for (int i = 0; i < record_count; i++) {
                if (records[i].rollno == rollno) {
                    printf("Current details - Roll No: %d, Name: %s, Percentage: %.2f\n", 
                            records[i].rollno, records[i].name, records[i].percentage);
                    printf("Enter updated name: ");
                    scanf("%s", records[i].name);
                    printf("Enter updated percentage: ");
                    scanf("%f", &records[i].percentage);
                    return;
                }
            }
        } else {
            printf("No records found with that percentage.\n");
        }
    } else {
        printf("Invalid choice.\n");
    }
}