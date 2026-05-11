#include <fcntl.h>
#include <unistd.h>
/*
Exercise 9b:
Write a C program to:
  i. To read the first 20 characters from a file.
  ii. Seek to 10th byte from the beginning and display 20 characters from there.
  iii. Seek 10 bytes ahead from the current file offset and display 20 characters.
  iv. Display the file size.
*/

#include <stdio.h>

int main(int c, char *v[])
{
    int fd = open(v[1], O_RDONLY);
    char b[21];

    read(fd, b, 20);
    b[20] = '\0'; // first 20 chars
    printf("First 20: %s\n", b);

    lseek(fd, 10, SEEK_SET); // from beginning
    read(fd, b, 20);
    b[20] = '\0';
    printf("From 10th byte: %s\n", b);

    lseek(fd, 10, SEEK_CUR); // 10 ahead from current
    read(fd, b, 20);
    b[20] = '\0';
    printf("10 ahead: %s\n", b);

    int size = lseek(fd, 0, SEEK_END); // file size
    printf("Size: %d\n", size);
}