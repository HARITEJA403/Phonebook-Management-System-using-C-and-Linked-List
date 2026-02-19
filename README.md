# Phonebook Management System using C and Linked List

## Project Description

Developed a **Phonebook Management System** in C using **Singly Linked List** and **File Handling** concepts to efficiently store, manage, and retrieve contact information. The system supports dynamic memory allocation and persistent storage, demonstrating strong understanding of core programming and data structure concepts used in embedded and software systems.

This project follows a modular design approach using header files and multiple source files for better maintainability and scalability.

---

## Key Features

* Add new contact dynamically using linked list
* Display all stored contacts
* Search contact using name or phone number
* Update existing contact details
* Delete contact from phonebook
* Store contact data permanently using file handling
* Load saved contacts from file during program execution
* Efficient memory management using malloc() and free()

---

## Technical Skills Demonstrated

* C Programming
* Data Structures (Singly Linked List)
* Dynamic Memory Allocation
* File Handling (Persistent Storage)
* Pointer Manipulation
* Modular Programming
* Header File Implementation
* Console-based Application Development

---

## System Architecture

* Data Structure Used: Singly Linked List
* Storage: File-based persistent storage
* Programming Paradigm: Procedural Programming
* Memory Management: Dynamic allocation

---

## Project Structure

```
Phonebook-Management-System/
│
├── main.c
├── phonedatabook.c
├── phonebook.h
├── PHONE_BOOK_DATA_SAVED.TXT
└── README.md
```

---

## How to Build and Run

### Step 1: Compile

```
gcc main.c phonedatabook.c -o phonebook
```

### Step 2: Execute

```
./phonebook
```

---

## Sample Output

```
----- Phonebook Menu ----- 
1. Add Contact Begining
2. Display Contacts
3. Add Last Cantact
4. Add At Middle
5. Enter The Data
6. Exit 
7. Delete Contact
8. Search Contact
9. Phone Book (if you want see old contacts before modifying)

Enter your choice:

```

---

## Learning Outcomes

* Implemented real-world application using linked list
* Improved understanding of pointers and memory handling
* Learned persistent data storage using file handling
* Gained experience in modular and scalable C program design
* Strengthened problem-solving and debugging skills

---

## Applications

* Contact management systems
* Embedded systems contact storage
* Data management applications
* Console-based management tools

---

## Author

**Addala Hari Teja**
Embedded Systems Student 

Skills: C, Data Structures, Embedded C, ARM, Linux

---

## Future Improvements

* Add sorting feature
* Add binary file storage
* Implement doubly linked list
* Create GUI version
* Port to embedded system (ARM microcontroller)
