# Thread Synchronization

## 1. Introduction

This practical work demonstrates thread synchronization in C using POSIX threads (Pthreads). It explores how mutex locks and semaphores control access to shared resources and prevent concurrency-related problems.

## 2. Programs Included

### 2.1 Bank Mutex (`bank_mutex.c`)

This program demonstrates the use of a mutex lock to protect a shared bank balance from race conditions.

**Key concepts:**
- Mutual exclusion
- Shared resources
- Race condition prevention
- POSIX mutex locks

**Expected output:**
```text
Final Bank Balance: 1000
```

### 2.2 Database Semaphore (`db_semaphore.c`)

This program demonstrates semaphore-based synchronization by controlling access to a limited number of database connections among multiple threads.

**Key concepts:**
- Semaphore
- Thread coordination
- Resource management
- Controlled concurrent access

**Expected output:**
```text
Thread 1 acquired DB connection.
Thread 2 acquired DB connection.
Thread 3 acquired DB connection.
Thread 1 releasing DB connection.
Thread 4 acquired DB connection.
...
Thread 5 releasing DB connection.
```

*Note: The exact execution order may vary because threads execute concurrently.*

## 3. Compilation and Execution

The programs were developed and tested in Ubuntu using GCC.

**Compile and run the Mutex program:**

```bash
gcc -pthread bank_mutex.c -o bank_mutex
./bank_mutex
```

**Compile and run the Semaphore program:**

```bash
gcc -pthread db_semaphore.c -o db_semaphore
./db_semaphore
```

## 4. Learning Outcomes

Through these practical exercises, the following concepts were explored:

- Understanding thread synchronization in operating systems.
- Implementing mutex locks to protect shared data.
- Using semaphores to manage limited shared resources.
- Understanding race conditions and concurrent execution.
- Compiling and executing multithreaded C programs using GCC.

## 5. Technologies Used

- Programming Language: C
- Operating System: Ubuntu Linux
- Compiler: GCC
- Library: POSIX Threads (Pthreads)

## 6. Conclusion

These practical exercises demonstrate how mutexes and semaphores support safe concurrent execution. Mutex locks protect shared data from simultaneous modification, while semaphores regulate access to limited resources. Both techniques are essential for reliable thread synchronization in operating systems.
