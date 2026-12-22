# Operating System Lab: Process Creation and Function Calls

## Module
Operating System, Security and Networks

## Lab Topic
Process Creation and Function Calls in C

## Overview
This lab demonstrates process creation and function calls using the C programming language in Ubuntu Linux. It includes practical exercises using the `fork()` system call, functions with different argument and return-value combinations, multiple process creation, and parent-child process memory behaviour.

## Objectives
- Understand process creation using `fork()`.
- Practice function calls in C.
- Implement functions with arguments and return values.
- Observe parent-child process relationships.
- Understand separate memory spaces of parent and child processes.

## Programs Included
1. `process_creation.c` – Demonstrates process creation using `fork()`.
2. `function_call.c` – Demonstrates a function without arguments and return value.
3. `function_arguments_return.c` – Demonstrates functions with arguments and return values.
4. `multiple_fork.c` – Demonstrates process creation using multiple `fork()` calls.
5. `parent_child_memory.c` – Demonstrates parent-child memory separation.

## Requirements
- Ubuntu Linux
- GCC compiler
- Terminal

## How to Compile and Run
Example:

```bash
gcc process_creation.c -o process_creation
./process_creation
```

Use the same compile-and-run process for the other C programs, replacing the filename and executable name.

 

## Conclusion
This lab provides practical experience with process creation, function calls, and parent-child process behaviour in C using Ubuntu Linux.
