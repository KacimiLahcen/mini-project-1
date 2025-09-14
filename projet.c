#include <stdio.h>

int main () {
    char nom[30];
    double notes[5];
    char* matieres[] = {"math", "arabe", "francais", "anglais", "philosof"};
    double total = 0, moyenne;
    int i;

    printf("votre nom : \n");
    scanf("%s", nom);

    for (i = 0; i < 5; i++) {
        printf("votre note en %s : \n", matieres[i]);
        scanf("%lf", &notes[i]);
        total += notes[i];
    }


    moyenne = total / 5.0;

    printf("  ___ || L'etudiant %s || ___  \n \n", nom);
    printf("  ==> votre total des notes est : %.2lf \n \n", total);
    printf("  ==> votre moyenne est : %.2lf \n \n", moyenne);

    double hautenote = notes[0];
    for (i = 1; i < 5; i++) {
        if (notes[i] > hautenote) {
            hautenote = notes[i];
        }
    }
    printf("  ==> la note la plus haute est : %.2lf \n", hautenote);

    double bassenote = notes[0];
    for (i = 1; i < 5; i++) {
        if (notes[i] < bassenote) {
            bassenote = notes[i];
        }
    }
    printf("  ==> la note la plus basse est : %.2lf \n", bassenote);


    if (moyenne >= 90) {
        printf("  ==> votre moyenne = %.2lf , A : Excellent\n", moyenne);
    } else if (moyenne >= 80) {
        printf("  ==> votre moyenne = %.2lf , B : Très bien\n", moyenne);
    } else if (moyenne >= 70) {
        printf("  ==> votre moyenne = %.2lf , C : Bien\n", moyenne);
    } else if (moyenne >= 60) {
        printf("  ==> votre moyenne = %.2lf , D : Passable\n", moyenne);
    } else {
        printf("  ==> votre moyenne = %.2lf , F : Échec\n \n \n", moyenne);
    }



    if (moyenne >= 50) {
        printf("  ==>  Félicitations, tu es réussi\n");
    } else {
        printf("  ==>  Dommage tu es échoué, l'année prochaine inshallah\n");
    }

    return 0;
}
