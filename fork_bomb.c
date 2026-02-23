#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int main()
{
    // fork a child process
    pid_t pid = fork();

    if (pid < 0)
    { // error occured
        fprintf(stderr, "Fork Failed");
        return 1;
    }
    else if (pid == 0) // child process
    {
        // Infinite process are created and
        // each process is taking away 4000 bytes of RAM
        while (1)
        {
            fork();

            int *array = (int *)malloc(sizeof(int) * 1000);
        }

        // As this is a child process,
        // this process does not terminates until killed manually
    }
    else // parent process
        printf("Child Complete\n");

    return 0;
}
