#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{

    __pid_t pid_fils;

    pid_fils = fork();

    if (pid_fils == -1)
    {
        printf("Erreur de création du nouveau processus \n");
        exit(1);
    }

    else if (pid_fils == 0)
    {
        printf("je suis le fils\n");
    }
    else
    {
        printf("je suis le père \n");
    }
    return 0;
}