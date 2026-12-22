
#include <stdio.h>
#include <unistd.h>

int main() {
    fork();  // First fork
    fork();  // Second fork

    printf("Hello from process! PID: %d\n", getpid());

    return 0;
}
