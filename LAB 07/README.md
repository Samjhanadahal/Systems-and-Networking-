# LAB 07: Sample OS Process Control Block (PCB) Table Using C Structures

## Overview
This lab demonstrates how an Operating System organizes process information using a Process Control Block (PCB). A C structure is used to represent process details, and an array stores multiple process records.

## Objectives
- Understand the purpose of a Process Control Block (PCB).
- Implement PCB using C structures.
- Store multiple process records using an array.
- Display process information using a loop.

## Files
- `pcb_table.c` – C source code.
- `pcb_table` – Compiled executable program.
- `README.md` – Lab description and instructions.
- `LAB 07 Report.pdf` – Laboratory report.

## Compilation and Execution

Compile the program:

```bash
gcc pcb_table.c -o pcb_table
```

Run the program:

```bash
./pcb_table
```

## Expected Output

```text
--- OS Kernel Process Table ---
PID | State | Program Counter | Burst
-------------------------------------
101 | X     | 0x4000          | 50
102 | R     | 0x5000          | 30
103 | W     | 0x6000          | 80
```

## Conclusion
This lab demonstrates the basic implementation of a Process Control Block using C structures and arrays. It helps develop an understanding of how operating systems organize and manage process information.
