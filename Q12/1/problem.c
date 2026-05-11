/*
Exercise 12.1 (problem.c):
Demonstrates zombie process creation.
*/

#include <unistd.h>

int main()
{
    if (fork() == 0)
    {
        _exit(0); // child exits immediately
    }
    sleep(10); // parent does NOT wait → zombie exists
}
