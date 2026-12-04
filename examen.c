#include <stdio.h>

int main(void) {
    int n = 0, cd = 0, sd = 0, may = 0;
    int cp = 0, ci = 0, p = 1, dig = 0, inv = 0;

    while (1) {
        scanf("%i", &n);
        if (n < 0)
            break;
        if (n > 0 && n < 10) {
            cd++;
            sd += n;
            if (n % 2 == 0)
                cp++;
            else
                ci++;
            dig = p * n + dig;
            inv = inv * 10 + n;
            p *= 10;
            if (may < n)
                may = n;
        }
    }

    printf("Tiene %i cifras que suman %i, con %i pares y %i impares. La cifra mas grande es %i, al reves se lee %i y ", 
           cd, sd, cp, ci, may, inv);

    if (dig == inv)
        printf("es ganador.\n");
    else
        printf("no es ganador.\n");

    return 0;
}
