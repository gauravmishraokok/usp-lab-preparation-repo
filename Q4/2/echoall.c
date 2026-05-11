/*
Exercise 4b (echoall.c):
File that prints the arguments received from both child process and interpreter file.
*/

#include <stdio.h>

int main(int c, char *v[])
{
    for (int i = 0; i < c; i++)
    {
        printf("%s\n", v[i]);
    }
}

// compile this as cc echoall.c -o echoall
// make sure to chmod +x interp