#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <time.h>

int main()
{
    __pid_t fils[5];
    int i = 0;

    for (i = 0; i < 5; i++)
    {
        fils[i] = fork();
        if (fils[i] == 0)
        {
            break;
        }
    }

    return 0;
}