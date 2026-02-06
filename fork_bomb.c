#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

int main()
{
    pid_t pid;

    // fork a child process
    pid = fork();

    if (pid < 0)
    { // error occured
        fprintf(stderr, "Fork Failed");
        return 1;
    }
    else if (pid == 0) // child process
    {
        // Infinite process are created and
        // they are executing printf continuously
        while (1)
        {
            fork();
            printf("Hello World!\n");
        }

        // As this is a child process,
        // this process does not terminates until killed manually
    }
    else // parent process
        printf("Child Complete\n");

    return 0;
}
