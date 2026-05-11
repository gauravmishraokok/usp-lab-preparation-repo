#include <fcntl.h>
#include <unistd.h>
/*
Exercise 1b:
Write a C program to create a child process and show how parent and child processes
will share the text file and justify that both parent and child share the same file offset.
*/

#include <stdio.h>
#include <sys/wait.h>

int main()
{
    int fd = open("hello.txt", O_RDONLY);
    char ch;

    if (fork() == 0)
    {
        read(fd, &ch, 1);
        printf("Child: %c\n", ch);
        fflush(stdout);
    }
    else
    {
        wait(NULL); // ensure child reads first
        read(fd, &ch, 1);
        printf("Parent: %c\n", ch);
    }
}