
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    int shared_var = 100;

    pid_t pid = fork();

    if (pid == 0) {
        // Child process
        shared_var = 200;
        printf("Child: %d\n", shared_var);
    } else if (pid > 0) {
        // Parent process
        wait(NULL);
        printf("Parent: %d\n", shared_var);
    } else {
        printf("Fork failed!\n");
    }

    return 0;
}
