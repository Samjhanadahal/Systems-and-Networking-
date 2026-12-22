# Extra Lab: Thread Creation and Race Conditions

**Module:** ST5003CMD – Operating Systems, Security and Networks  
**Lab Topic:** Thread Creation and Race Conditions  
**Programming Language:** C  
**Operating System:** Ubuntu Linux  
**Threading Library:** POSIX Threads (Pthreads)

---

## 1. Overview

This lab explores thread creation and race conditions using POSIX Threads (Pthreads) in the C programming language.

Threads belonging to the same process share the process's code section, data section, heap memory, and operating system resources. This shared-memory architecture allows threads to communicate efficiently but can also introduce concurrency problems when multiple threads access and modify shared data simultaneously.

A race condition occurs when the final result of a program depends on the unpredictable execution order of multiple threads accessing shared resources without proper synchronization.

This lab demonstrates two practical scenarios:

- Bank Account Race Condition
- Shared Log Buffer Corruption

Both programs intentionally execute without mutexes or other synchronization primitives to demonstrate the effects of concurrent access to shared memory.

## 2. Objectives

The main objectives of this lab are to:

- Understand the fundamentals of multithreading in operating systems.
- Learn how to create and manage threads using the Pthreads library.
- Understand how threads share global variables and other process resources.
- Identify race conditions in concurrent programs.
- Examine how non-atomic operations can result in lost updates.
- Understand the role of context switching in concurrent execution.
- Explore the difference between thread-based memory sharing and process-based memory isolation using `fork()`.
- Understand why synchronization mechanisms are necessary for protecting shared resources.

## 3. Practical Implementations

### Question 1: Bank Account Race Condition

**Source File:** `bank.c`

#### Description

This program simulates a shared bank account accessed by two concurrently executing threads.

A global integer variable named `bank_balance` is initialized to 1000. Two threads are created to perform deposit and withdrawal operations on the same shared variable.

#### Thread Operations

| Thread | Operation | Iterations |
|---|---|---:|
| Thread A – Depositor | Adds 10 to the balance | 100,000 |
| Thread B – Withdrawer | Subtracts 10 from the balance | 100,000 |

#### Expected Result

Mathematically, the deposits and withdrawals should cancel each other out.

Expected final balance:

`1000 + (100000 × 10) - (100000 × 10) = 1000`

However, because both threads access and modify the same global variable without synchronization, their operations may interfere with each other.

#### Observed Behaviour

The final bank balance may differ from the mathematically expected value because concurrent updates can overwrite one another. This is known as the **lost update problem**.

The actual result depends on thread execution and scheduling. A result of 1000 is also possible.

---

### Question 2: Shared Log Buffer Corruption

**Source File:** `log.c`

#### Description

This program demonstrates a race condition involving multiple threads writing to a shared character array.

Two global variables are declared:

- `log_buffer[50]`: Stores characters written by the threads.
- `log_index`: Tracks the current position in the shared buffer and is initialized to 0.

Three threads are created, each with a unique identifier.

#### Thread Operations

| Thread | Character Written | Iterations |
|---|---|---:|
| Thread 1 | `'1'` | 5 |
| Thread 2 | `'2'` | 5 |
| Thread 3 | `'3'` | 5 |

Each thread performs the following operations:

1. Reads the current value of `log_index`.
2. Writes its thread identifier into the corresponding position of `log_buffer`.
3. Increments the shared `log_index`.

#### Expected Result

Since three threads each write five characters, the expected number of log entries is:

`3 × 5 = 15`

Expected final log index: **15**

#### Observed Behaviour

Because the threads access the same `log_index` without synchronization, two or more threads may read the same index and write to the same buffer position.

This can result in overwritten characters, missing log entries, and lost index updates.

The final output is not guaranteed to be the same on every execution.

---

## 4. Compilation and Execution

The programs are implemented and executed in Ubuntu Linux using GCC and the POSIX Threads library.

### Prerequisites

- Ubuntu Linux
- GCC compiler
- POSIX Threads (Pthreads)

### Step 1: Compile Question 1

```bash
gcc bank.c -o bank -pthread
```

### Step 2: Execute Question 1

```bash
./bank
```

### Step 3: Compile Question 2

```bash
gcc log.c -o log -pthread
```

### Step 4: Execute Question 2

```bash
./log
```

**Note:** The `-pthread` compiler option enables the appropriate POSIX threading support during compilation and linking.

## 5. Theoretical Discussion

### 5.1 Why do these race conditions differ when using `fork()`?

Threads created using `pthread_create()` share the same process address space, including global variables and heap memory.

In contrast, `fork()` creates a child process with a separate virtual address space. The parent and child initially receive equivalent copies of the memory, but modifications to ordinary private variables do not directly affect each other's copies.

Therefore, the same shared-variable race conditions demonstrated in this lab would not occur between parent and child processes using ordinary private memory.

However, processes can still experience race conditions when they deliberately use shared memory or other shared resources.

### 5.2 Three Steps of a Non-Atomic Increment Operation

A statement such as:

```c
bank_balance++;
```

involves three conceptual operations:

1. **Read:** The current value is loaded from memory into a CPU register.
2. **Modify:** The value in the register is incremented.
3. **Write:** The updated value is stored back in memory.

If a context switch occurs between these operations, another thread may read the original value before the first thread writes its updated result.

Consequently, one thread may overwrite the update made by another thread, producing an incorrect result.

This demonstrates how non-atomic operations can cause lost updates in concurrent programs.

### 5.3 Relationship Between Shared Data and CPU Registers

Threads share the process's data section, code section, heap, and operating system resources. However, each thread maintains its own execution state, including its program counter, CPU registers, and stack.

During a context switch, the operating system saves the current thread's execution state and restores the state of another thread.

Although CPU registers are not shared between threads, threads can independently load the same shared memory value into their respective registers. This can lead to conflicting updates when synchronization is not used.

## 6. Key Concepts Demonstrated

| Concept | Description |
|---|---|
| Multithreading | Running multiple threads within a single process. |
| Pthreads | POSIX library for creating and managing threads in C. |
| Shared Memory | Memory accessible by multiple threads of a process. |
| Race Condition | Unpredictable results caused by concurrent access to shared data. |
| Non-Atomic Operation | An operation consisting of multiple steps that can interleave with other operations. |
| Context Switching | Switching CPU execution between threads or processes. |
| Lost Update | An update overwritten by another concurrent operation. |
| `pthread_create()` | Creates a new thread. |
| `pthread_join()` | Waits for a specified thread to terminate. |
| `fork()` | Creates a child process with a separate virtual address space. |

## 7. Conclusion

This lab demonstrates the behaviour of concurrent threads and the problems that can arise when multiple threads access and modify shared resources without synchronization.

The bank account program illustrates how concurrent deposit and withdrawal operations can produce lost updates. Similarly, the shared log buffer program demonstrates how multiple threads can overwrite buffer entries and lose index updates.

The practical exercises highlight the importance of understanding shared memory, non-atomic operations, and context switching in operating systems.

Overall, this lab provides practical insight into race conditions and explains why synchronization mechanisms such as mutexes and semaphores are essential for maintaining data consistency in multithreaded applications.
