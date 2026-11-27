#include <stdio.h>

int main() {
    int n, i;
    int fact=1;

printf("entrer un nombre positif et non nule (n > 0) :");
scanf("%d", &n);
if (n <= 0){
        printf("Veuillez entrer un entier strictement positif (n > 0).\n");
        return 1;
}
for (i = 1; i <= n; i++){
    fact = fact * i;
}
printf("factorielle de %d est : %d\n", n, fact);
return 0;
}
