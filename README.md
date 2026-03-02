*This project has been created as part of the 42 curriculum by selborji*

# Push Swap

## Description

**Push Swap** is a sorting algorithm project from the 42 curriculum.  
The goal is to sort a stack of integers using a limited set of operations and the smallest possible number of moves.

You are given a stack of integers (`stack A`) and an empty stack (`stack B`).  
Using only predefined operations (swap, push, rotate, reverse rotate), you must output a sequence of instructions that sorts the numbers in ascending order.

The main objectives of this project are:

- Understand and implement sorting algorithms
- Optimize move counts under strict constraints
- Manage memory safely and efficiently in C
- Handle parsing, errors, and edge cases properly

The challenge is not only to sort correctly but to do so with the **minimum number of operations**, according to the evaluation criteria defined by 42.

---

## Allowed Operations

You may only use the following operations:

- `sa` — swap the first two elements of stack A  
- `sb` — swap the first two elements of stack B  
- `ss` — `sa` and `sb` at the same time  
- `pa` — push the first element of B to A  
- `pb` — push the first element of A to B  
- `ra` — rotate A (first element becomes last)  
- `rb` — rotate B  
- `rr` — `ra` and `rb` at the same time  
- `rra` — reverse rotate A  
- `rrb` — reverse rotate B  
- `rrr` — `rra` and `rrb` at the same time  

---

## Instructions

### Compilation

to compile this project you can simply use the command `make` that will generate the object files
To remove object files: use `make fclean`
To recompile: use `make re`

### Execution

Run the program with a list of integers as arguments, for example {4, 64, 50, 3}: `./push_swap 4 64 50 3`
The program will output a sequence of operations that sorts the numbers.
for the example {4, 64, 50, 3}: `rra`
                                `pb`
                                `rra`
                                `sa`
                                `pa`

You can test the result using the checker (if implemented):
`ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG`

### Algorithm Strategy

The implementation may include
- coding solutions for small inputs (2–5 numbers)
- Indexing / coordinate compression
- Radix sort (binary-based sorting)
- Cost calculation to minimize moves
- Combined rotations optimization (rr, rrr)
The chosen strategy aims to reduce the total number of operations while maintaining readability and performance.

## Resources

Sorting & Algorithms
- "Introduction to Algorithms" — Cormen, Leiserson, Rivest & Stein
- VisuAlgo — https://visualgo.net
- GeeksforGeeks — Data Structures and Algorithms documentation
42 Documentation
- 42 Intranet subject PDF (Push Swap project guidelines)
Memory Management
- Valgrind documentation — https://valgrind.org/docs/manual/

## AI Usage Disclosure

AI tools were used in this project for:
- Understanding and comparing sorting strategies
- high-level algorithm explanations
- Reviewing edge-case handling approaches
- Improving documentation clarity (README structure and formatting)
AI was not used to generate the full implementation code automatically.
All core logic, data structures, and optimization strategies were designed and implemented manually