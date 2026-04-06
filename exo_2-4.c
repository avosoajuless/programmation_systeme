#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    __pid_t fils[5];
    int i = 0;

    for (i = 0; i < 5; i++)
    {
        fils[i] = fork();
        if (fils[i] == 0)
        {
            printf("je suis le fils %d avec le PID = %d\net le contenu de fils[] est %d\n", i + 1, getpid(), fils[i]);
            break;
        }
        else
        {
            printf("\nje suis le père avec le PID %d et le contenu du fils[] est %d\n", getpid(), fils[i]);
        }
    }
    return 0;
}