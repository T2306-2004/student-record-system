# Student Record Management System

## Project Overview

The **Student Record Management System** is a menu-driven application developed using the C programming language.

This project uses a **Singly Linked List** and Dynamic Memory Allocation to store and manage student records. It also demonstrates modular programming, searching, sorting, file handling, and memory management.

## Features

- Add new student records.
- Automatically assign the smallest available positive roll number.
- Delete student records using roll number or name.
- Display all student records in tabular format.
- Modify student details using roll number, name, or percentage.
- Save student records into a file named `student.dat`.
- Load previously saved records when the program starts.
- Sort student records alphabetically by name.
- Sort student records by percentage in descending order.
- Delete all student records.
- Reverse the singly linked list.
- Save and exit or exit without saving.
- Dynamically allocate and free memory.

## Technologies Used

- **Programming Language:** C
- **Data Structure:** Singly Linked List
- **Memory Management:** `malloc()` and `free()`
- **File Handling:** `fopen()`, `fscanf()`, `fprintf()`, `fclose()`
- **Compiler:** GCC

## Project Structure

```text
student-record-system/
│
├── README.md
├── .gitignore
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
    ├── makefile
    └── student.dat
```

## Main Menu Options

| Choice | Operation |
|---|---|
| `a/A` | Add a student record |
| `d/D` | Delete a student by roll number or name |
| `s/S` | Display all student records |
| `m/M` | Modify student details |
| `v/V` | Save records to `student.dat` |
| `e/E` | Save and exit or exit without saving |
| `t/T` | Sort records by name or percentage |
| `l/L` | Delete all records |
| `r/R` | Reverse the linked list |

## Compilation Requirements

- GCC compiler
- macOS or Linux terminal
- Basic knowledge of C programming

## Compilation Instructions

1. Clone the repository:

```bash
git clone https://github.com/T2306-2004/student-record-system.git
```

2. Navigate to the project directory:

```bash
cd student-record-system/src
```

3. Compile the project using the Makefile:

```bash
make
```

Alternatively, compile manually:

```bash
gcc -Wall -Wextra -std=c99 -o student stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c stud_sort.c stud_exit.c stud_Delall.c stud_rev.c countNode.c read_file.c
```

## Execution Instructions

Run the executable:

```bash
./student
```

The application loads previously saved records from `student.dat`, if the file exists.

## Data Storage

Student records are stored in:

```text
src/student.dat
```

The application uses file handling to save and retrieve student information.

## Testing

The following test scenarios can be used to verify the application:

- Adding new student records.
- Assigning the smallest available roll number.
- Deleting records by roll number and name.
- Handling duplicate student names.
- Modifying student information.
- Sorting records alphabetically.
- Sorting records by percentage.
- Reversing the linked list.
- Saving and loading student records.
- Handling missing or invalid file data.
- Deleting all records.
- Handling empty linked lists.
- Exiting with and without saving.

## Learning Outcomes

Through this project, the following C programming concepts are demonstrated:

- Structures and pointers.
- Singly Linked Lists.
- Dynamic Memory Allocation.
- Modular Programming.
- Searching and Sorting Algorithms.
- File Handling.
- Memory Deallocation.
- Linked List Insertion and Deletion.
- Linked List Reversal.

## Author

**Student Record Management System**

C Programming Mini Project
