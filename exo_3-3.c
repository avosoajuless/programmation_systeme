#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char **argv)
{
    char *fichier;
    printf("Veuiller saisir le nom du fichier à editer : ");
    scanf("%s", fichier);

    execlp("gedit", "gedit", fichier, NULL);
    /*execlp : permet de rechercher le fichier executable dans la variable d'environnement PATH
    pour ne pas preciser le chemin soi même

    exemple ici : c'est l'executable de l'editeur gedit*/
    return 0;
}