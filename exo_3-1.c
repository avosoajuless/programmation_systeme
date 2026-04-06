#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    if (argv[1] == NULL)
    {
        printf("vous n'avez pas entrer des arguments!!\n");
        exit(1);
    }

    atoi(argv[1]);
    atoi(argv[2]);
    printf("La somme des deux nombres entrée en argument est %d\n", atoi(argv[1]) + atoi(argv[2]));
    return 0;
}