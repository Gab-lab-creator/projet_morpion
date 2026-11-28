#include <stdio.h>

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
            //case occupée
            return 0;
        }
        else
        {
            //case libre
            return 1;
        }
    }
    else
    {
        //n° colonne ou ligne invalide
        return 0;
    }
}

void jouer_tour(int tour, int* cln, int* li, char *car, char* t)
{
    tour%2 ==0 ? printf("Le joueur 1 joue avec des x\n") : printf("Le joueur 2 joue avec des o\n");
    printf("Quel tour jouer (format <ligne> <colonne> <char>)\n");
    scanf("%d %d %c",cln,li,car);
    printf("\n");

    if(est_valide(*cln,*li,t))
    {
        t[(*cln-1)*3 + (*li-1)] = *car;
    }
    else
    {
        while(!est_valide(*cln,*li,t))
        {
            printf("Ce coup est invalide, donnez un nouveau coup\n");
            scanf("%d %d %c",cln,li,car);
        }
        t[(*cln-1)*3 + (*li-1)] = *car;   
    }

    afficher_plateau(t);
    printf("\n");
}