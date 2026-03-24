#include <stdio.h>


void afisareVector(int v[], int n, int i)
{
    // Cazul de bază: am depășit ultimul indice
    if (i == n)
    {
        return;
    }
    // Prelucrare (afișare)
    printf("%d ", v[i]);

    // Pasul recursiv: trecem la următorul element
    afisareVector(v, n, i + 1);
}

int main()
    {
    int v[] = {1, 2, 3, 4, 5, 6};
    int n = 6;

    printf("Vectorul este: ");
    afisareVector(v, n, 0); // Pornim de la indicele 0
    return 0;
    }