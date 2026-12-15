
# Student Record Management System

## Project Overview

The Student Record Management System is a menu-driven application developed using C programming.

This project uses a **Singly Linked List**, Dynamic Memory Allocation, Modular Programming, Searching, Sorting, and File Handling to manage student records efficiently.

## Features

- Add new student records.
- Automatically assign the smallest available positive roll number.
- Delete student records by roll number or name.
- Display all student records.
- Modify student details using roll number, name, or percentage.
- Save student records into `student.dat`.
- Load saved records when the program starts.
- Sort records alphabetically by student name.
- Sort records by percentage in descending order.
- Delete all student records.
- Reverse the singly linked list.
- Save and exit or exit without saving.
- Release dynamically allocated memory before termination.

## Technologies Used

- Programming Language: C
- Data Structure: Singly Linked List
- Memory Management: `malloc()` and `free()`
- File Handling: `fopen()`, `fscanf()`, `fprintf()`, `fclose()`
- Compiler: GCC

## Project Structure

```text
student-record-system/
│
├── README.md
│
└── src/
    ├── student.h
    ├── stud_main.c
    ├── stud_add.c
    ├── stud_del.c
    ├── stud_show.c
    ├── stud_mod.c
    ├── stud_save.c
    ├── read_file.c
    ├── stud_sort.c
    ├── stud_rev.c
    ├── stud_Delall.c
    ├── stud_exit.c
    ├── countNode.c
    └── student.dat
```

## Main Menu Options

| Option | Functionality |
|--------|---------------|
| a/A | Add a new student record |
| d/D | Delete a student record |
| s/S | Display all student records |
| m/M | Modify a student record |
| v/V | Save records to student.dat |
| e/E | Save and exit or exit without saving |
| t/T | Sort records by name or percentage |
| l/L | Delete all student records |
| r/R | Reverse the linked list |

## Requirements

- GCC compiler
- macOS or Linux terminal
- Basic knowledge of C programming

## Compilation Instructions

Open the terminal and navigate to the project source directory:

```bash
cd src
```

Compile all source files using GCC:

```bash
gcc -Wall -Wextra -std=c99 stud_main.c stud_add.c stud_show.c stud_del.c stud_Delall.c stud_rev.c countNode.c stud_mod.c read_file.c stud_save.c stud_sort.c stud_exit.c -o student
```

## Execution Instructions

Run the executable:

```bash
./student
```

The program loads previously saved student records from `student.dat`, if the file exists.

## Data Storage

Student records are stored in a file named `student.dat`.

The application supports saving records and loading them when the program starts again.

## Learning Outcomes

Through this project, the following C programming concepts are implemented:

- Structures and pointers
- Singly linked lists
- Dynamic memory allocation
- Functions and modular programming
- Searching and sorting
- File handling
- Memory deallocation
- Linked-list insertion, deletion, and reversal

## Author

**Student Record Management System**

C Programming Mini Project
