
# Deadlocks and Concurrency Mitigation

## 1. Overview

This practical investigates deadlocks in concurrent programming and examines techniques for preventing them through appropriate mutex management. Using the POSIX Threads (Pthreads) library in C, two banking transactions are simulated to demonstrate how inconsistent mutex acquisition can result in circular wait conditions.

The practical consists of two scenarios: intentionally inducing a deadlock through inconsistent lock ordering and mitigating the problem by implementing a consistent global lock acquisition hierarchy.

## 2. Objectives

The main objectives of this practical are to:

- Understand the concept of deadlocks in operating systems.
- Demonstrate circular wait using concurrent threads and mutex locks.
- Examine the four necessary Coffman conditions for deadlock.
- Investigate the effects of inconsistent lock acquisition.
- Implement deadlock prevention through global lock ordering.
- Understand the importance of synchronisation in concurrent programming.

## 3. Technologies and Tools

| Technology | Purpose |
|---|---|
| C Programming Language | Implementation of concurrent programs |
| POSIX Threads (Pthreads) | Thread creation and synchronisation |
| Mutex Locks | Protection of shared resources |
| GCC Compiler | Compilation of C programs |
| Ubuntu Linux (WSL) | Development and execution environment |
| Git and GitHub | Source code version control |

## 4. Scenario 3: Inducing a Circular Wait Deadlock

### 4.1 Objective

To demonstrate how inconsistent mutex acquisition between two concurrent threads can produce a circular wait deadlock.

### 4.2 Implementation

The program initialises two shared bank account balances, Account A and Account B, with 1000 each. Two mutex locks, `lock_A` and `lock_B`, are used to protect the shared resources.

Two concurrent threads perform opposite banking transactions:

- **Thread 1:** Acquires `lock_A`, waits briefly, and then requests `lock_B` before transferring 100 from Account A to Account B.
- **Thread 2:** Acquires `lock_B`, waits briefly, and then requests `lock_A` before transferring 200 from Account B to Account A.

The `usleep(1000)` function introduces a short delay to increase the likelihood of both threads acquiring their first mutex before requesting the second.

### 4.3 Compilation

```bash
gcc -Wall deadlock.c -o deadlock -pthread
```

### 4.4 Execution

```bash
./deadlock
```

### 4.5 Expected Observation

The program displays the following messages:

```text
Thread 1: Locked A, waiting for B...
Thread 2: Locked B, waiting for A...
```

After displaying these messages, the program remains blocked and does not reach the final balance statement.

Thread 1 holds `lock_A` while waiting for `lock_B`, whereas Thread 2 holds `lock_B` while waiting for `lock_A`. Consequently, neither thread can proceed.

The program must be terminated manually using `Ctrl + C`.

### 4.6 Analysis

This scenario demonstrates the circular wait condition and illustrates how inconsistent resource acquisition can produce a deadlock.

The four Coffman conditions are present:

1. **Mutual Exclusion:** Only one thread can hold a particular mutex at a time.
2. **Hold and Wait:** Each thread holds one mutex while requesting another.
3. **No Preemption:** A mutex cannot be forcibly taken from the thread holding it.
4. **Circular Wait:** Each thread waits for a mutex held by the other thread.

All four conditions exist simultaneously, allowing a deadlock to occur.

## 5. Scenario 4: Deadlock Mitigation via Global Lock Ordering

### 5.1 Objective

To prevent circular wait by enforcing a consistent global hierarchy for acquiring mutex locks.

### 5.2 Implementation

The second program modifies the original implementation by ensuring that both threads acquire mutexes in the same order.

Regardless of the direction of the banking transaction, each thread must:

1. Acquire `lock_A`.
2. Acquire `lock_B`.
3. Perform the required account transfer.
4. Release `lock_B`.
5. Release `lock_A`.

This consistent ordering eliminates the possibility of circular waiting between the two threads.

### 5.3 Compilation

```bash
gcc -Wall deadlock_mitigation.c -o deadlock_mitigation -pthread
```

### 5.4 Execution

```bash
./deadlock_mitigation
```

### 5.5 Expected Output

```text
Thread 1: Transferred 100 A -> B.
Thread 2: Transferred 200 B -> A.
Final -> A: 1100, B: 900
```

The order of the thread messages may vary depending on scheduling, but the final balances remain consistent.

### 5.6 Analysis

The implementation prevents circular wait because both threads follow the same mutex acquisition hierarchy. A thread must acquire `lock_A` before it can request `lock_B`.

If one thread holds `lock_A`, the other thread cannot acquire either mutex. Therefore, a circular dependency cannot develop.

The final balances demonstrate that both transactions have been completed successfully:

- Account A: 1000 - 100 + 200 = 1100
- Account B: 1000 + 100 - 200 = 900

The combined balance remains 2000, confirming that the transactions preserve the total account balance.

## 6. Discussion

### 6.1 Why does removing `usleep()` hide the deadlock?

Removing `usleep(1000)` changes the timing of thread execution and may allow one thread to acquire both mutexes and complete its transaction before the other thread requests its second mutex. However, the inconsistent lock acquisition order remains. Therefore, deadlock is still possible under different scheduling conditions. Removing the delay only reduces the likelihood of observing the problem; it does not eliminate its underlying cause.

### 6.2 Which Coffman condition is broken by global lock ordering?

The Circular Wait condition is eliminated through a consistent global lock acquisition order. Since both threads must acquire `lock_A` before `lock_B`, a circular dependency cannot form between them.

### 6.3 How does `pthread_mutex_trylock()` help prevent deadlock, and what is livelock?

`pthread_mutex_trylock()` allows a thread to attempt to acquire a mutex without blocking indefinitely. If the mutex is unavailable, the thread can release any mutex it already holds and retry later, thereby avoiding the Hold and Wait condition.

However, livelock may occur when multiple threads repeatedly acquire and release resources in response to one another without making progress. If both threads retry at identical intervals, they may repeatedly encounter the same conflict. Randomised backoff introduces different waiting periods to reduce the likelihood of repeated collisions.

## 7. Conclusion

This practical demonstrated how inconsistent mutex acquisition can introduce deadlocks in concurrent applications. The first scenario illustrated circular waiting between two threads performing opposite banking transactions. The second scenario successfully mitigated the problem by enforcing a consistent global lock acquisition order.

The practical highlights the importance of appropriate resource management and synchronisation in multithreaded programming. It also demonstrates that careful mutex ordering is an effective strategy for preventing circular wait and improving the reliability of concurrent applications.

