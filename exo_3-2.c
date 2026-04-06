#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    char chaine[100];

    if (argv[1] == NULL)
    {
        exit(1);
    }

    sprintf(chaine, "cp -r ./ %s", argv[1]);
    system(chaine);
    printf("La copie est faite.\n");
    return 0;
}