#include <stdio.h>
#include <stdlib.h>

int verificationt(int tab[], int nbval, int x)
{
    int i, trouve = 0;

    for(i = 0; i < nbval; i++)
    {
        if(tab[i] == x)
        {
            trouve = 1;
            break;
        }
    }

    return trouve;
}

int main()
{
    int tab[]={0,8,9,7,4};
    const int nbval = sizeof(tab)/sizeof(tab[0]);
    int resultat;

    resultat = verificationt(tab, nbval, 8);

    printf("\n RESULTAT = %d ", resultat);

    return 0;
}
