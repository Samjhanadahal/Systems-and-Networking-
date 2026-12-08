# OS Lab 06: Function, Process Creation, Execution and Synchronization

## 1. Introduction
This laboratory focuses on fundamental Operating System concepts related to process creation, execution, and synchronization. It demonstrates how a parent process creates multiple child processes and manages their execution using system calls in Linux.

## 2. Objectives
- To understand process creation using the `fork()` system call.
- To implement multiple child processes in C.
- To observe independent and asynchronous process execution.
- To understand process isolation and CPU scheduling.
- To synchronize processes using the `wait()` system call.

## 3. Task 1: Multiprocessing and Parallel Execution
The program creates three child processes using `fork()`. Each child performs a separate mathematical calculation independently. The parent process uses `wait()` to ensure that all child processes complete their execution before displaying the final completion message.

## 4. Compilation and Execution
The program is compiled and executed in the Ubuntu terminal using GCC.

```bash
gcc process_approach.c -o process_approach
./process_approach
```

## 5. Observation
The output of child processes may appear in different orders because the CPU scheduler determines their execution sequence. However, the parent process waits for all three children to terminate before completing its execution.

## 6. Conclusion
This laboratory provided practical understanding of process creation, multiprocessing, process isolation, and synchronization in Linux. The implementation of `fork()` and `wait()` demonstrated how an operating system manages independent processes and coordinates their termination.
