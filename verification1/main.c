#include <stdio.h>
#include <stdlib.h>
int verification(int tab[] , int nbval, int x)
    {
        int i;
        for(i=1;i<=nbval;i++)
        {
            if(tab[i]==x)
            {
                return 1;
            }else{
                return 0;
            }
        }
    }

int main()
{
    int tab[]={0,8,9,7,4};
    const int nbval=sizeof(tab)/sizeof(tab[0]);
    int resultat;
    resultat = verification(tab,nbval , 8);
    printf("\n RESULTAT = %d ",resultat);

    return 0;
}
