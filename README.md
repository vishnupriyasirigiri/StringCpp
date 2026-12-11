# Custom String Class in C++

## Project Overview

This project is a C++ mini-project that implements a custom string class named `str` using dynamic memory allocation and character pointers.

It demonstrates how string operations can be implemented manually using classes, operator overloading, and friend functions.

## Objectives

- Understand dynamic memory allocation using `char*`.
- Implement constructors and a destructor.
- Understand copy construction and assignment.
- Implement operator overloading.
- Perform string manipulation without directly relying on standard string functions.

## Features

### Constructors and Memory Management
- Default constructor
- Parameterized constructor
- Copy constructor
- Destructor
- Assignment operator

### Operator Overloading
- Addition (`+`)
- Subscript (`[]`)
- Equality (`==`)
- Inequality (`!=`)
- Less than (`<`)
- Greater than (`>`)
- Less than or equal to (`<=`)
- Greater than or equal to (`>=`)
- Input operator (`>>`)
- Output operator (`<<`)

### Custom String Functions

- `my_strcpy()` – Copies one string into another.
- `my_strncpy()` – Copies a specified number of characters.
- `my_strcmp()` – Compares two strings.
- `my_strncmp()` – Compares strings up to a specified length.
- `my_strcat()` – Concatenates two strings.
- `my_strncat()` – Appends a specified number of characters.
- `my_strrev()` – Reverses a string.
- `my_strupr()` – Converts lowercase characters to uppercase.
- `my_strlwr()` – Converts uppercase characters to lowercase.
- `my_strchr()` – Finds the first occurrence of a character.
- `my_strrchr()` – Finds the last occurrence of a character.
- `my_strstr()` – Finds a substring.
- `my_strlen()` – Returns the length of a string.

## Concepts Used

- C++ Classes and Objects
- Dynamic Memory Allocation
- Pointers
- Constructors and Destructors
- Copy Constructor
- Operator Overloading
- Friend Functions
- Character Arrays
- String Manipulation

## Compilation

Compile the project using:

```bash
g++ string.cpp -o a.exe
```

## Execution

Run the program using:

```bash
./a.exe
```

## Sample Output

```text
Enter s1:
vector
s1:vector
s2:hello
s3:hello
s4:vectorhello
s5:vector
---Comparison Operators---
s1==s2:0
s1!=s2:1
s1<s2:0
s1>s2:1
s1<=s2:0
s1>=s2:1
--- String Functions ---
my_strcpy(s2 into s5):hello
my_strncpy(3)(s2 int s5):hel
my_strcat:(s2 added to s5):helhello
my_strncat(2)(2 chars of s2 added to s5):helhellohe
my_strcmp(s1,s2):14
my_strncmp(3):14
my_strrev(s5):ehollehleh
my_strupr(s5):EHOLLEHLEH
my_strlwr(s5):ehollehleh
my_strchr('l') index in s2:2
my_strrchr('o') index in s2:4
my_strstr('ll') index in s2:2
my_strlen(s2):5
```

## Conclusion

This project provides practical understanding of how strings can be managed and manipulated in C++ using dynamic memory allocation, pointers, operator overloading, and user-defined functions.

It helps strengthen the understanding of object-oriented programming and memory management.

## Author
Sirigiri Vishnu Priya
