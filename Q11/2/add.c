/*
Exercise 11b (add.c):
Helper program for demonstrating dup and dup2 functions.
*/

#include <stdio.h>
#include <stdlib.h>

int main(int c, char *v[])
{
    int a = atoi(v[1]);
    int b = atoi(v[2]);
    printf("Sum: %d\n", a + b);
}
// compile with cc add.c -o add