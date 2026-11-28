#include <stdio.h>
#include <stdio.h>

void afficher_plateau(char* t);

int est_valide(int n, int a, char* t);

void jouer_tour(int tour, int* cln, int* li, char *car, char* t); 

int solution_ligne(int numero, char* t);
int solution_colonne(int numero, char* t);
int sol_diag1(char* t);
int sol_diag2(char* t); 
int solution(char* t);