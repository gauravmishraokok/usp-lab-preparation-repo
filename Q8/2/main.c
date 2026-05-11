/*
Exercise 8b (main.c):
Write a C program to perform the following operations:
  i. To create a child process.
  ii. The child process should execute a program (using exec()) to show the use of the access function.
  iii. The parent process should wait for the child process to exit.
  iv. Also print the necessary process IDs.
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int pid = fork();

    if (pid == 0)
    {
        printf("Child PID: %d\n", getpid());
        execl("./access", "access", "file.txt", NULL);
    }
    else
    {
        printf("Parent PID: %d\n", getpid());
        wait(NULL);
        printf("Child finished\n");
    }
}