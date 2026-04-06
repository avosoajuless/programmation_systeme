#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <string.h>

int main()
{
    char *directory, *copie;
    __pid_t fils;
    do
    {
        printf("Nom du repertoire : ");
        scanf("%s", directory);
        if (strcmp(directory, "quit") == 0)
        {
            break;
        }
        fils = fork();
        if (fils == 0)
        {
            sprintf(copie, "cp -r ./ ~/%s", directory);
            system(copie);
            break;
        }
    } while (1);
    return 0;
}