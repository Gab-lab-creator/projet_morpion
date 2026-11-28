#ifndef __COMP__
#include "src.h"
#endif 

int main (int argc, char* argv[])
{
    if (argc != 1)
    {
        printf("Usage %s",argv[0]);
        return 1;
    }

    char t[]=".........";
    int colonne=1;
    int ligne=1;
    char x;

    for (int tour; tour<9; tour++)
    {
        jouer_tour(tour,&colonne,&ligne,&x,t);
        if (solution(t))
        {
            printf("Un joueur a gagné la partie\n");
            break;
        }
    }
    return 0;
}