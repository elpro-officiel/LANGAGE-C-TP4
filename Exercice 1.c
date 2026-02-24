#include <stdio.h>

    struct PRODUIT{
        int quantite;
        char libelle[15],code[5];
        float prix;
    };
    struct PRODUIT p,max;

main(){
    int N,i;
    for (i=1; i<=3 ; i++){
        printf("\nsaisis les donnees du produits %d\n",i);
        printf("Libelle : ");
        scanf("%s",&p.libelle);
        printf("code : ");
        scanf("%s",&p.code);
        printf("prix : ");
        scanf("%f",&p.prix);
        printf("quantite : ");
        scanf("%d",&p.quantite);
    }
