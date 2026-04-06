#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <sys/wait.h>

int main()
{
    srand(time(NULL));
    __pid_t fils;
    int status, temps = 0;

    for (int a = 0; a < 2; a++)
    {
        fils = fork();

        if (fils == 0)
        {
            int t1 = (rand() % 10 - 1 + 1) + 1;
            printf("t1 vaut : %d\n", t1);
            sleep(t1);
            exit(t1);
        }
        if (fils > 0)
        {
            wait(&status);
            temps += WEXITSTATUS(status);
        }
    }
    wait(NULL);
    wait(NULL);
    printf("la durée totale est %d\n", temps);
    return 0;
}