# Arbitrary Precision Calculator (APC) Using C

## Project Overview

The Arbitrary Precision Calculator (APC) is a C-based project developed to perform arithmetic operations on very large numbers that exceed the storage capacity of standard C data types such as `int`, `long`, and `long long`.

This project uses a **Doubly Linked List** data structure to store and process individual digits of large numbers. It performs arithmetic operations digit by digit, allowing calculations beyond the limitations of built-in data types.

The project implements four fundamental arithmetic operations: Addition, Subtraction, Multiplication, and Division.

## Objectives

- To perform arithmetic operations on numbers of arbitrary length.
- To understand and implement Doubly Linked Lists.
- To perform calculations without depending on standard numeric data type limits.
- To develop logical thinking and problem-solving skills.
- To gain practical experience in pointers and dynamic memory allocation.
- To implement arithmetic algorithms using Data Structures.

## Technologies Used

- **Programming Language:** C
- **Data Structure:** Doubly Linked List
- **Compiler:** GCC
- **Concepts:** Pointers, Dynamic Memory Allocation, Structures, Linked Lists, File Handling (if applicable).

## Key Features

### 1. Addition
- Adds two large numbers digit by digit.
- Handles carry propagation.
- Supports numbers exceeding standard integer limits.

### 2. Subtraction
- Subtracts one large number from another.
- Handles borrowing between digits.
- Supports negative results if implemented in the project.

### 3. Multiplication
- Multiplies large numbers using digit-by-digit multiplication.
- Handles intermediate carry values.
- Stores the result using a Doubly Linked List.

### 4. Division
- Divides large numbers without converting them into standard numeric data types.
- Processes digits to calculate the quotient.
- Handles large dividend and divisor values.

## Data Structure Used

### Doubly Linked List

A Doubly Linked List is used to store each digit of a large number in an individual node.

Each node contains three members:

- `prev`: Pointer to the previous node.
- `data`: Stores an individual digit.
- `next`: Pointer to the next node.

Example:

For the number `12345`:

```text
NULL <- 1 <-> 2 <-> 3 <-> 4 <-> 5 -> NULL
```

This structure allows traversal in both forward and backward directions, making arithmetic operations easier to implement.

## Working Principle

1. Read two large numbers as input.
2. Validate the input numbers.
3. Convert each digit into a separate linked list node.
4. Perform the selected arithmetic operation.
5. Store intermediate and final results using linked lists.
6. Handle carry, borrow, and leading zeros wherever required.
7. Display the final result.

## Project Workflow

```text
          Start
            |
       Read Numbers
            |
      Input Validation
            |
    Convert into Linked Lists
            |
     Select Operation
            |
     +------+------+------+
     |      |      |      |
   Add   Subtract Multiply Divide
     |      |      |      |
     +------+------+------+
            |
       Store Result
            |
     Remove Leading Zeros
            |
      Display Result
            |
           End
```


Follow the menu-driven instructions to perform arithmetic operations.

## Challenges Faced

During the development of this project, I encountered several challenges:

- **Large Number Representation:** Representing numbers beyond the limits of standard C data types using linked lists.
- **Carry Management:** Handling carry propagation during addition and multiplication.
- **Borrow Management:** Managing borrowing correctly during subtraction.
- **Division Logic:** Implementing division for large numbers using linked list operations.
- **Leading Zero Removal:** Removing unnecessary leading zeros while maintaining correct head and tail pointers.
- **Memory Management:** Allocating and freeing nodes dynamically to avoid memory leaks.
- **Sign Handling:** Managing positive and negative results during arithmetic operations, if supported.

## Learning Outcomes

Through this project, I gained practical experience in:

- C programming and modular programming.
- Doubly Linked List implementation.
- Structures and pointers.
- Dynamic memory allocation using `malloc()` and `free()`.
- Memory management and pointer manipulation.
- Arithmetic algorithms and logical problem-solving.
- Handling large numbers without built-in numeric data type limitations.
- Debugging complex data structure operations.

## Future Enhancements

- Support for floating-point arithmetic.
- Implement modulus operation.
- Improve calculation efficiency for extremely large numbers.
- Add support for more mathematical operations.
- Improve error handling and input validation.

## Author

**Vicky Kumar**

C Programming | Data Structures | Embedded Systems | Firmware Development

## Acknowledgement

This project was developed as part of my C Programming and Data Structures learning journey at **Emertxe Information Technology**.

---

*This project demonstrates the practical application of Data Structures and C programming to solve arithmetic problems involving very large numbers.*
