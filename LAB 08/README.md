# LAB 08 – Analysis of POSIX Threads: From Creation and Synchronization to Parallel Performance Evaluation

## 1. Project Overview

This laboratory explores the implementation and behaviour of POSIX Threads (Pthreads) in the C programming language using Ubuntu Linux. It focuses on thread creation, synchronization, concurrent execution, pointer-based argument passing, and performance evaluation.

Six practical scenarios are implemented to demonstrate how threads operate within a process, how thread execution is coordinated, and how multithreading can be applied to computational tasks. The exercises also provide an opportunity to compare sequential and parallel execution.

## 2. Objectives

The main objectives of this laboratory are to:

- Understand the fundamentals of POSIX Threads (Pthreads).
- Implement thread creation using `pthread_create()`.
- Explore thread synchronization using `pthread_join()`.
- Demonstrate concurrent execution and thread interleaving.
- Understand pointer-based argument passing between threads.
- Examine the behaviour of shared data in multithreaded programs.
- Compare sequential and parallel execution.
- Develop practical programming skills using C and Linux command-line tools.

## 3. Technologies and Tools Used

| Technology | Description |
|---|---|
| Programming Language | C |
| Operating System | Ubuntu Linux (WSL) |
| Text Editor | GNU Nano |
| Compiler | GCC |
| Threading Library | POSIX Threads (Pthreads) |
| Development Environment | Linux Terminal |

## 4. Project Scenarios

### Scenario 1: Thread Creation Without Synchronization

Demonstrates basic thread creation using `pthread_create()`. It explores what can happen when the main thread terminates without waiting for the worker thread to finish, potentially causing incomplete execution.

### Scenario 2: Thread Synchronization

Introduces `pthread_join()` to synchronize thread execution. It ensures that the main thread waits for the worker thread to complete before continuing or terminating.

### Scenario 3: Concurrent Thread Execution

Demonstrates concurrent execution using loops and `sleep()`. It illustrates how the main thread and worker thread can execute in an interleaved manner, showing that their execution order is not necessarily fixed.

### Scenario 4: Passing Pointer Arguments

Explores how data can be passed to a worker thread using pointers. It demonstrates how a thread receives an argument through the `void *` parameter of its thread function and accesses the underlying value.

### Scenario 5: Sequential Execution

Executes two computational tasks sequentially to establish a baseline for comparison. The program demonstrates how the tasks produce their results when performed one after another.

### Scenario 6: Parallel Execution

Uses two POSIX threads to perform independent computational tasks concurrently. It demonstrates how multithreading can allow tasks to execute simultaneously on suitable multicore processors.

## 5. Compilation and Execution

All six programs were developed and tested in Ubuntu Linux using the GCC compiler and POSIX Threads library.

### Compilation Commands

The following commands compile each scenario:

```bash
gcc scenario1.c -o scenario1 -pthread
gcc scenario2.c -o scenario2 -pthread
gcc scenario3.c -o scenario3 -pthread
gcc scenario4.c -o scenario4 -pthread
gcc scenario5.c -o scenario5 -pthread
gcc -O0 scenario6.c -o scenario6 -pthread
```

### Execution Commands

Each compiled program can be executed individually:

```bash
./scenario1
./scenario2
./scenario3
./scenario4
./scenario5
./scenario6
```

**Note:** The `-pthread` option enables POSIX thread support during compilation and linking. The `-O0` option disables compiler optimization for Scenario 6.

## 6. Learning Outcomes

After completing this laboratory, the following learning outcomes were achieved:

1. **Understanding POSIX Threads:** Developed a fundamental understanding of multithreading and how POSIX Threads allow multiple threads to operate within a single process.

2. **Thread Creation:** Gained practical experience in creating worker threads using the `pthread_create()` function in C.

3. **Thread Synchronization:** Understood the importance of synchronization and learned how `pthread_join()` ensures that one thread waits for another thread to complete.

4. **Concurrent Execution:** Observed how multiple threads execute concurrently and how their execution can be interleaved depending on the operating system scheduler.

5. **Pointer-Based Argument Passing:** Learned how to pass data to worker threads through pointers and access thread arguments within thread functions.

6. **Sequential and Parallel Processing:** Explored the differences between sequential and parallel execution and understood how independent computational tasks can be distributed across multiple threads.

7. **Linux Programming Skills:** Improved practical skills in writing, compiling, and executing multithreaded C programs using Ubuntu Linux, GNU Nano, and GCC.

8. **Performance Awareness:** Developed an understanding of how multithreading can improve computational performance while recognizing that actual performance depends on processor resources, workload, and thread-management overhead.

## 7. Conclusion

This laboratory provided practical experience in implementing multithreading using POSIX Threads in the C programming language. Through six scenarios, different aspects of thread creation, synchronization, concurrent execution, pointer-based argument passing, and sequential and parallel processing were explored.

The practical exercises demonstrated the importance of coordinating thread execution and understanding how multiple threads interact within a process. The comparison between sequential and parallel approaches also provided insight into the potential performance benefits and limitations of multithreading.

Overall, this laboratory strengthened practical C programming skills and developed a deeper understanding of thread management and concurrent processing in modern operating systems.

## 8. Project Structure

```text
LAB 08/
│
├── README.md
├── scenario1.c
├── scenario2.c
├── scenario3.c
├── scenario4.c
├── scenario5.c
└── scenario6.c
```

## 9. Academic Information

- **Module:** Operating Systems, Security and Networks
- **Laboratory:** LAB 08
- **Project Topic:** POSIX Threads and Multithreading
- **Programming Language:** C
- **Operating System:** Ubuntu Linux (WSL)
- **Compiler:** GCC
- **Threading Library:** POSIX Threads (Pthreads)
