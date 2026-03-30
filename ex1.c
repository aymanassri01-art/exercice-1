#include <stdio.h>

int main() {
    char nom;
    char prenom;
    int age;

    printf("Entrez votre nom : ");
    scanf("%d", nom);

    printf("Entrez votre prenom : ");
    scanf("%d", prenom);

    printf("Entrez votre age : ");
    scanf("%d", &age);

    printf("Nom : %s\n", nom);
    printf("Prenom : %d\n", prenom);
    printf("Age : %d\n", age);

    return 0;
}