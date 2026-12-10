/*
Name      : main.c
Authors   : ASSIOBO,GAMATO,KILIMTETOU,YAYA;
Date      : 09/12/2026
Goal      : lecture des notes saisies dans un tableau; recherche de la somme et de la moyenne;
            recherche de la note maximale et minimale;recherche d'une note cible;inversion du tableau
*/
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define TAILLE_MAX 50

int main()
{
    setlocale(LC_ALL,"");
    float notes[TAILLE_MAX];
    int i,n,temp,nbr=0, premiere = 0;
    float somme = 0, moyenne, min, max, cible;
    int admis=0;
    char reponse;


    do
        {
    do
    {
        printf("\nEntrez le nombre d'étudiants(1 à %d) : ", TAILLE_MAX);
        scanf("%d", &n);
    }
    while(n < 1 || n > TAILLE_MAX );
    for(i = 0; i < n; i++)
    {
        printf("\nNotes %d :", i+1);
        scanf("%f", &notes[i]);
    }
    for(i = 0; i < n; i++)
    {
        printf("\nNotes [%d] =  %.2f", i+1, notes[i]);
    }
    printf("\nCalcul de la somme");
    for(i = 0; i < notes[i]; i++)
    {
        somme +=notes[i];
    }
    printf("\nla somme est %.2f ", somme);
    printf("\nCalcul de la moyenne");
    moyenne = somme /n;
    printf("\nla moyenne est : %.2f", moyenne);
    min = notes[0];
    max = notes[0];
    for(i = 0; i < n; i++)
    {
        if(notes[i] < min)
        {
            min = notes[i] ;
        }
        if(notes[i]> max)
        {
            max = notes[i];
        }
    }
    printf("\nLa note minimale est %.2f : ", min);
     printf("\nLa note maximale est : %.2f", max);
    for(i = 0; i < n; i++)
    {
        if(notes[i] >=10)
        {
            printf("\nNote[%d] : admis", i+1);
            admis++;
        }
        else
        {
            printf("\nNote[%d]: non admis", i+1);
        }

    }
    printf("\nNombre d'admis : %d", admis);


    printf("\nEntrez la note à rechercher : ");
    scanf("%f", &cible);
    for(i = 0; i < n; i++)
    {
        if(notes[i] == cible)
        {
            nbr++;
            if(nbr == 1)
            {
                premiere = i + 1;
            }
        }
    }
    if(nbr > 0)
    {
        printf("\nLa note %.2f est présente %d fois.", cible, nbr);
        printf("\nLa note %.2f apparaît pour la première fois à la position %d.", cible, premiere);
    }
    else
    {
        printf("\nLa note %.2f n'est pas présente.", cible);
    }
    for(i =0; i< (n /2)-1; i++)
    {
        temp = notes[i];
        notes[i] = notes[n - 1 - i];
        notes[n - 1 - i] = temp;
    }
    printf("\nTableau après inversion :");
    for(i = 0; i < n; i++)
    {
        printf("\nNotes [%d] =  %.2f", i+1, notes[i]);
    }
    getchar();
    printf("\nVoulez-vous saisir d'autres notes alors entrez (o/O) : ");
    scanf("%c", &reponse);

    }while(reponse == 'o' || reponse == 'O');
    return 0;
}

