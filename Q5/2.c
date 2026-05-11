/*
Exercise 5b:
Write a C program using sigaction system call which calls a signal handler on SIGINT signal
and then reset the default action of the SIGINT signal.
*/

#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void handler(int sig)
{
    printf("Caught SIGINT\n");

    signal(SIGINT, SIG_DFL); // reset to default
}

int main()
{
    struct sigaction sa;

    sa.sa_handler = handler;
    sigaction(SIGINT, &sa, NULL);

    while (1)
        ; // wait for Ctrl+C
}