/*
Exercise 12.1 (solution.c):
Demonstrates proper zombie process handling using wait().
*/

#include <unistd.h>
#include <sys/wait.h>

int main()
{
    if (fork() == 0)
    {
        _exit(0);
    }
    wait(NULL); // parent collects child → no zombie
}