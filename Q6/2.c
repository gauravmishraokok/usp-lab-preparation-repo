#include <fcntl.h>
#include <unistd.h>
/*
Exercise 6b:
Consider the last 100 bytes as a region. Write a C program to check whether the region is locked or not.
If the region is locked, print pid of the process which has locked.
If the region is not locked, lock the region with an exclusive lock, read the last 50 bytes and unlock the region.
*/

#include <stdio.h>

int main(int c, char *v[])
{
    int fd = open(v[1], 2); // open file
    struct flock f = {F_WRLCK, SEEK_END, -100, 100};
    // last 100 bytes region

    fcntl(fd, F_GETLK, &f); // check if region is locked

    if (f.l_type != F_UNLCK)     // if locked
        printf("%d\n", f.l_pid); // print PID of locker
    else
    {
        f.l_type = F_WRLCK;
        fcntl(fd, F_SETLK, &f); // lock region

        lseek(fd, -50, 2); // go to last 50 bytes
        char b[50];
        read(fd, b, 50); // read 50 bytes
        write(1, b, 50); // print to screen

        f.l_type = F_UNLCK;
        fcntl(fd, F_SETLK, &f); // unlock region
    }
}