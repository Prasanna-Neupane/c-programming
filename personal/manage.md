
# C Programming Comprehensive Challenge
## Student Performance Management System

**Reference:** C Programming: A Modern Approach — K. N. King  
**Coverage:** Chapters 1–12  
**Difficulty:** Beginner to Intermediate

---

# 1. Project Description

Write a complete C program that manages the academic performance of students in a college.

The program should allow users to:
- Register multiple students.
- Store student information and subject marks.
- Calculate individual results and grades.
- Find the highest- and lowest-scoring students.
- Calculate class statistics.
- Search for students using their IDs.
- Sort students according to their total marks.
- Display passed and failed students.

# 2. Student Information

First, ask the user how many students they want to register.

For each student, collect the following information:

1. Student ID (integer).
2. Student name (character array).
3. Age (integer).
4. Marks in five subjects (floating-point numbers).

Store the information using appropriate variables and arrays.

# 3. Main Menu

After collecting student information, repeatedly display the following menu:

    ========== STUDENT MANAGEMENT SYSTEM ==========

    1. Display all students
    2. Calculate individual results
    3. Find the highest-scoring student
    4. Find the lowest-scoring student
    5. Calculate class average
    6. Search student by ID
    7. Sort students by total marks
    8. Display students who passed
    9. Display students who failed
    10. Exit

    Enter your choice:

The program must continue running until the user selects option 10.

# 4. Individual Result Calculation

For every student, calculate:

- Total marks.
- Average marks.
- Percentage.
- Grade.

## Grading System

| Percentage | Grade |
|:---:|:---:|
| 90–100 | A+ |
| 80–89 | A |
| 70–79 | B |
| 60–69 | C |
| 50–59 | D |
| Below 50 | F |

### Passing Criteria

A student passes only if they score at least 40 marks in every subject.

If a student scores below 40 in even one subject, they fail.

# 5. Statistical Calculations

Your program must calculate:

1. Highest total marks.
2. Lowest total marks.
3. Class average.
4. Number of passed students.
5. Number of failed students.
6. Number of students with an A+ grade.

# 6. Searching and Sorting

Implement the following operations:

## Searching

- Search for a student using their ID.
- If found, display their complete information.
- If not found, display an appropriate message.

## Sorting

- Sort students in descending order according to total marks.
- Display the complete student information after sorting.
- Ensure that a student's ID, name, age, and marks remain associated with that student.

# 7. Programming Requirements

Your implementation must cover the following concepts:

| Chapter | Topic | Required Concepts |
|:---:|---|---|
| 1 | Introducing C | Complete executable C program |
| 2 | C Fundamentals | Variables, constants, declarations and statements |
| 3 | Formatted Input/Output | printf, scanf, format specifiers |
| 4 | Expressions | Arithmetic, relational and logical expressions |
| 5 | Selection Statements | if, else, switch |
| 6 | Loops | for, while, do-while |
| 7 | Basic Types | int, float, double, char, unsigned |
| 8 | Arrays | One-dimensional and multidimensional arrays |
| 9 | Functions | Separate functions for different operations |
| 10 | Program Organization | Function prototypes and organized functions |
| 11 | Pointers | Pointers as function parameters and accessing/modifying data |
| 12 | Pointers and Arrays | Pointer arithmetic and array traversal |

# 8. Additional Restrictions

Follow these restrictions:

1. Do not use global variables.
2. Do not use structures (struct).
3. Do not use dynamic memory allocation (malloc, calloc, free).
4. Do not use file handling.
5. Do not use advanced libraries.
6. Do not put the entire program inside main().
7. Divide the program into manageable functions.
8. Use pointers wherever appropriate, but do not unnecessarily replace every normal variable with a pointer.

# 9. Example Input

    Number of students: 3

    Student 1:
    Student ID: 101
    Name: Ram
    Age: 18
    Marks: 78 85 92 67 88

    Student 2:
    Student ID: 102
    Name: Hari
    Age: 19
    Marks: 45 56 67 72 61

    Student 3:
    Student ID: 103
    Name: Sita
    Age: 18
    Marks: 32 45 28 56 39

# 10. Example Output

    ========== MENU ==========

    1. Display all students
    2. Calculate individual results
    3. Find highest-scoring student
    4. Find lowest-scoring student
    5. Calculate class average
    6. Search student by ID
    7. Sort students
    8. Display passed students
    9. Display failed students
    10. Exit

    Enter your choice: 3

    Highest-scoring student: Ram
    Total marks: 410
    Average: 82.00
    Grade: A

# 11. Recommended Implementation Order

Complete the project in the following order:

- [ ] Step 1: Declare arrays and collect student information.
- [ ] Step 2: Implement calculation functions.
- [ ] Step 3: Implement display functions.
- [ ] Step 4: Implement searching.
- [ ] Step 5: Implement sorting.
- [ ] Step 6: Implement the menu using do-while and switch.
- [ ] Step 7: Introduce pointers and pointer arithmetic.
- [ ] Step 8: Test the entire program.

# 12. Final Objective

The goal is to demonstrate that you can combine all the concepts
from Chapters 1–12 into one functional C application.

Do not look for a ready-made solution.

Design the logic, write the functions, test your program, and
debug your own implementation.

**Challenge: Build the complete Student Performance Management System using C.**
