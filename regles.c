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

int solution_ligne(int numero, char* t)
{
    int count_x=0;
    int count_o=0;
    for(int i=(numero-1)*3; i<numero*3; i++)
    {   
        if(t[i] == 'x')
        {
            count_x +=1;
        }
        if(t[i] == 'o')
        {
            count_o +=1;
        }
    }
    return count_o > count_x ? count_o : count_x; //l'op ternaire construit une valeur
}

int solution_colonne(int numero, char* t)
{
    int count_x=0;
    int count_o=0;
    for (int i=(numero-1); i<=9; i+=3)
    {
        if(t[i] == 'x')
        {
            count_x+=1;
        }
        if(t[i] == 'o')
        {
            count_o+=1;
        }
    }
    return count_o > count_x ? count_o : count_x;
}

int sol_diag1(char* t)
{
    int count_x=0;
    int count_o=0;
    for (int i=0; i<=9 ; i=i+4)
    {
        if (t[i]== 'x')
        {
            count_x++;
        }
        if(t[i]== 'o')
        {
            count_o++;
        }
    }
    return count_o > count_x ? count_o : count_x;
}

int sol_diag2(char* t)
{
    int count_x=0;
    int count_o=0;
    for (int j=2; j<=9; j=j+2)
    {
        if (t[j]== 'x')
        {
            count_x++;
        }
        if(t[j]== 'o')
        {
            count_o++;
        }
    }
    return count_o > count_x ? count_o : count_x;
}

int solution(char* t)
{
    for(int i=1; i<4; i++)
    {
        if(solution_ligne(i,t)==3 || solution_colonne(i,t)==3 || 
        sol_diag1(t)==3 || sol_diag2(t)==3)
        {
            printf("Solution trouvée\n");
            return i;
            break;
        }
    }
    return 0;
}

