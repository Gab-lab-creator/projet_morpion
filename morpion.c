#include <stdio.h>
#include <stdlib.h>

void afficher_plateau(char *t)
{
    printf("  ");
    for (int i=1; i<=3; i++)
    {
        printf("%d ",i);
    }
    printf("\n");

    int compt=0;
    for(int i=1; i<=3; i++)
    {
        printf("%d ",i);
        for (int j=0; j<3; j++)
        {
            printf("%c ",t[compt]);
            compt+=1;
        }
        printf("\n");
    }
}

int est_valide(int n, int a, char* t)
{
    if ((n>=1 && n<=3) && (a<=3 && a>=0))
    {
        if (t[(n-1)*3 + (a-1)] == 'x' || t[(n-1)*3 + (a-1)] == 'o')
        {
            printf("Case occupée !\n");
            return 0;
        }
        else
        {
            return 1;
        }
    }
    else
    {
        return 0;
    }
}

int main (int argc, char* argv[])
{
    if (argc != 4)
    {
        printf("Usage %s: <n° ligne> <n° colonne>\n",argv[0]);
        return 1;
    }

    char t[]=".........";
    int colonne=atoi(argv[1]);
    int ligne=atoi(argv[2]);

    if(est_valide(colonne,ligne,t))
    {
        t[(colonne-1)*3 + (ligne-1)] = *argv[3];
    }
    else
    {
        printf("Erreur de bornes\n");
        return 1;
    }

    afficher_plateau(t);

    return 0;
}