#include <stdio.h>

int main () {
    char nom[30] ;
    double math;
    double arabe;
    double francais;
    double anglais;
    double philosof;
    double total ;
    double moyenne;

    printf("votre nom : \n");
    scanf("%s",&nom);

    printf("votre note en math : \n");
    scanf("%lf",&math);

    printf("votre note en arabe : \n");
    scanf("%lf",&arabe);

    printf("votre note en francais : \n");
    scanf("%lf",&francais);

    printf("votre note en anglais : \n");
    scanf("%lf",&anglais);

    printf("votre note en philosof : \n");
    scanf("%lf",&philosof);

        printf("L'etudiant %s ,",nom);

        total = math + arabe + anglais + francais + philosof ;
        printf("votre total des notes est : %lf \n",total);
        moyenne = total / 5 ;
        printf("votre moyenne est : %lf \n",moyenne);
        
    double hautenote = math;

        if (arabe > hautenote)  hautenote = arabe;

        if ( anglais > hautenote) hautenote = anglais;

        if ( francais > hautenote) hautenote = francais;

        if ( philosof > hautenote) hautenote = philosof;
        
        printf("la note la plus haute est : %lf \n",hautenote);



    double bassenote = math;
    
        if (arabe < bassenote)  bassenote = arabe;

        if ( anglais < bassenote) bassenote = anglais;

        if ( francais < bassenote) bassenote = francais;

        if ( philosof < bassenote) bassenote = philosof;
        
        printf("la note la plus basse est : %lf \n",bassenote);


    if (moyenne >= 90) {
        printf(" votre moyenne = %lf , A : Excellent ",moyenne);

    }else if (moyenne >= 80 && moyenne <= 89)
    {
        printf(" votre moyenne = %lf , B : Très bien ",moyenne);

    }else if (moyenne >= 70 && moyenne <= 79)
    {
        printf(" votre moyenne = %lf , C : Bien ",moyenne);

   }else if (moyenne >= 60 && moyenne <= 69)
    {
        printf(" votre moyenne = %lf , D : Passable ",moyenne);
    }else if (moyenne < 60 )
    {
        printf(" votre moyenne = %lf , F : Échec ",moyenne);
    };
    
   if (moyenne >= 50) {
        printf(" votre moyenne = %lf , congratulation, tu es  réussi ",moyenne);

    }else if (moyenne < 50)
    {
        printf(" votre moyenne = %lf ,Dommage tu es  échoué, l'annee provhaine inshallah ",moyenne);

    }


    return 0;
}