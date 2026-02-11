*This project has been created as part of the 42 curriculum by yel-ghaz.*

# push_swap

## Description

`push_swap` is a sorting algorithm project that consists of sorting a list of integers using two stacks (A and B) and a limited set of operations.
The goal of the project is to sort the given numbers in ascending order using the minimum number of instructions possible.
The program outputs a sequence of valid operations that will sort stack A.

This project focuses on:
- Algorithm efficiency
- Complexity optimization
- Memory management
- Data structure manipulation (linked lists / stacks)

## Instructions

To compile the project:

make
This will generate the executable:
./push_swap
Run the program with a list of integers:
./push_swap 4 67 3 87 23
The program will output a sequence of instructions such as:
pb
ra
sa
pa

Each instruction corresponds to an allowed stack operation

Algorithm Strategy
The sorting strategy depends on the number of elements:
Small sets (2–5 numbers): hardcoded optimal sorting
Larger sets (≤100 / ≤500): chunk-based sorting using indexing
Re-insertion from stack B to A in sorted order
The project uses indexing to simplify comparisons and optimize move count.

## Ressources
Stack and linked list documentation
https://www.geeksforgeeks.org/c/linked-list-in-c/
Subject PDF (push_swap project guidelines)
https://www.geeksforgeeks.org/c/implement-stack-in-c/

AI tools were used for:
Concept clarification about stack operations
Understanding optimization strategies
Debugging logical edge cases

## Usage Examples
./push_swap 3 2 1 -> ok
./push_swap "3 2 1" -> ok
./push_swap "3 2" 1 -> ok
./push_swap 1 2 2 -> Error

Error Handling
The program prints "Error" and exits when:
Duplicate numbers are detected
Non-numeric input is provided
Integer overflow occurs
Empty input is passed

Performance
Target benchmarks:
< 700 moves for 100 numbers
< 5500 moves for 500 numbers
The algorithm focuses on minimizing total operations while maintaining correctness.

Technical Choices
Data Structure
The stacks are implemented using linked lists to allow:
Efficient push and pop operations
Dynamic memory allocation
Flexible manipulation of nodes

Indexing Strategy
Each number is assigned an index based on its sorted position.
This simplifies comparisons and improves chunk-based sorting efficiency.
