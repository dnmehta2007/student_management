# Student Management System in C

A menu-driven Student Management System implemented in C using a **Singly Linked List**. The program allows users to manage student records dynamically through various operations.

## Features

- **Add Student:** Add a new student record containing roll number, name, and marks.
- **Display Students:** Display the details of all registered students.
- **Search Student:** Search for a student using their roll number.
- **Update Student:** Modify the name and marks of an existing student.
- **Delete Student:** Delete a student record using their roll number.
- **Count Students:** Display the total number of students in the list.
- **Exit:** Exit the program.

## Concepts Used

- Structures (`struct`)
- Singly Linked Lists
- Pointers
- Dynamic Memory Allocation (`malloc()`)
- Memory Deallocation (`free()`)
- Functions
- Loops and Conditional Statements
- Switch Case

## Data Structure

The project uses a **Singly Linked List** to store student records.

Each node contains:
- Roll Number
- Student Name
- Marks
- Pointer to the next node

Memory is allocated dynamically whenever a new student is added and freed when a student record is deleted.

## How to Run

### 1. Clone the Repository


git clone <repository-url>


### 2. Navigate to the Project Directory


cd student_managment


### 3. Compile the Program

Using GCC:


gcc student_managment.c -o student


### 4. Run the Program

**Windows:**

student.exe


**Linux/macOS:**

./student


## Sample Menu


1. Add Student
2. Display Students
3. Search Student
4. Update Student
5. Delete Student
6. Count Students
7. Exit

Enter your choice:


## Learning Objective

The objective of this project is to understand and implement the fundamental operations of a Singly Linked List in C while applying pointers, structures, and dynamic memory allocation to build a simple student record management system.

---

**Language:** C  
**Data Structure:** Singly Linked List