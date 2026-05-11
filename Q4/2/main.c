/*
Exercise 4b:
Write a C program to:
  i. To create a child process.
  ii. The child should execute an interpreter file by passing a few arguments.
  iii. Create an interpreter file that has the path of echoall.c file and pass one argument.
  iv. Create echoall.c file which prints the arguments received from both child process and interpreter file.
*/

#include <stdio.h>
#include <unistd.h>
int main()
{
    if (fork() == 0)
    {
        execl("./interp", "interp", "Hello", NULL);
    }
}