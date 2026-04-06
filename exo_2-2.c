#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{

    __pid_t fils1 = fork(), fils2;

    if (fils1 == -1)
    {
        printf("Erreur de création du nouveau processus\n");
        exit(1);
    }

    else if (fils1 == 0)
    {
        printf("je suis le fils 1 \n");
        exit(0);
    }

    else
    {
        printf("je suis le père\n");
    }

    fils2 = fork();
    if (fils2 == -1)
    {
        printf("Erreur de création du nouveau processus\n");
        exit(1);
    }
    else if (fils2 == 0)
    {
        printf("je suis le fils 2 \n");
        exit(0);
    }
    else
    {
        printf("je suis le père\n");
    }
    return 0;
}