# Process and Function Lab

## Module: Operating Systems, Security and Networks

## 1. Introduction

This laboratory focuses on understanding C functions and process management in the Linux operating system. It provides practical experience with function calls, arguments, return values, process creation using `fork()`, and memory separation between parent and child processes.

The experiments were performed using the C programming language in an Ubuntu Linux environment.

## 2. Objectives

- To understand how functions work in C.
- To identify different types of functions based on arguments and return values.
- To understand process creation using the `fork()` system call.
- To explore the creation of multiple processes.
- To understand memory separation between parent and child processes.
- To compile and execute C programs using Linux terminal commands.

## 3. Technologies and Tools Used

- **Operating System:** Ubuntu Linux
- **Programming Language:** C
- **Compiler:** GCC
- **Text Editor:** Nano
- **Terminal:** Linux Terminal

## 4. Function Experiments

### Experiment 1: Function Call

**File:** `function_call.c`

This program demonstrates how to define and call a user-defined function in C. The main function calls another function to perform a specific task.

### Experiment 2: Functions with Arguments and Return Values

**File:** `function_arguments_return.c`

This program demonstrates how functions receive arguments and return values to the calling function. It helps explain data passing and the use of return statements in C.

## 5. Process Experiments

### Experiment 1: Process Creation Using fork()

**File:** `process_creation.c`

This program demonstrates process creation using the `fork()` system call. It creates a child process from the parent process and shows how both processes execute independently.

### Experiment 2: Multiple Process Creation

**File:** `multiple_fork.c`

This program demonstrates how multiple processes can be created using multiple `fork()` system calls. It helps understand process hierarchy and concurrent execution.

### Experiment 3: Parent and Child Process Memory

**File:** `parent_child_memory.c`

This program demonstrates memory separation between parent and child processes. After a process is created using `fork()`, both processes have separate address spaces. Changes made by one process do not directly affect the other's private memory.

## 6. Compilation and Execution

The programs can be compiled using GCC.

**General compilation command:**

```bash
gcc filename.c -o output
```

**Execution command:**

```bash
./output
```

For example:

```bash
gcc process_creation.c -o process_creation
./process_creation
```

## 7. Learning Outcomes

After completing these experiments, I gained practical knowledge of:

- Defining and calling functions in C.
- Passing arguments and returning values.
- Creating processes using the `fork()` system call.
- Understanding parent and child processes.
- Creating multiple processes.
- Understanding process memory separation.
- Compiling and executing C programs in Ubuntu Linux.

## 8. Conclusion

This laboratory helped develop a practical understanding of C functions and basic process management in Linux. Through these experiments, I learned how functions communicate through arguments and return values, how new processes are created using `fork()`, and how parent and child processes maintain separate memory spaces.

These concepts provide a foundation for understanding operating system functionality and process management.
