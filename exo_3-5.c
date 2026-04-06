#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <string.h>

int main()
{
    char *fichier;
    __pid_t fils;
    do
    {
        printf("Nom du fichier : ");
        scanf("%s", fichier);
        fils = fork();
        if (strcmp(fichier, "quit") == 0)
        {
            break;
        }
        if (fils == 0)
        {
            execlp("gedit", "gedit", fichier, NULL);
            break;
        }
    } while (1);
    return 0;
}