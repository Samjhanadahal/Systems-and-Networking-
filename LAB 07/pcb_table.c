
#include <stdio.h>

// Define the Process Control Block structure
struct PCB {
    int pid;                  // Process ID
    char state;               // X = Running, R = Ready, W = Waiting
    int pc;                   // Program Counter
    int cpu_registers[4];     // Saved CPU Registers
    int burst_time;           // Required CPU time
};

int main() {

    // Create an array of three PCB structures
    struct PCB process_table[3] = {
        {101, 'X', 0x4000, {10, 20, 30, 40}, 50},
        {102, 'R', 0x5000, {0, 0, 0, 0}, 30},
        {103, 'W', 0x6000, {99, 88, 77, 66}, 80}
    };

    // Display the process table
    printf("--- OS Kernel Process Table ---\n");
    printf("PID | State | Program Counter | Burst\n");
    printf("-------------------------------------\n");

    for (int i = 0; i < 3; i++) {
        printf("%-3d | %c     | 0x%-4X          | %d\n",
               process_table[i].pid,
               process_table[i].state,
               process_table[i].pc,
               process_table[i].burst_time);
    }

    return 0;
}
