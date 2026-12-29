#include <stdio.h>
#include "calc.h"

int main() {
    float a, b;
    char op;

    printf("=== Calculatrice Simple ===\n");
    printf("Entrez le premier nombre : ");
    scanf("%f", &a);

    printf("Choisissez une operation (+, -, *, /) : ");
    scanf(" %c", &op);

    printf("Entrez le deuxieme nombre : ");
    scanf("%f", &b);

    switch (op) {
        case '+':
            printf("Resultat : %.2f\n", addition(a, b));
            break;
        case '-':
            printf("Resultat : %.2f\n", soustraction(a, b));
            break;
        case '*':
            printf("Resultat : %.2f\n", multiplication(a, b));
            break;
        case '/':
            if (b != 0) {
                printf("Resultat : %.2f\n", division(a, b));
            } else {
                printf("Erreur : division par zero impossible !\n");
            }
            break;
        default:
            printf("Operation invalide !\n");
    }

    return 0;
}
