#include <stdio.h>

// Funcția recursivă pentru Turnurile din Hanoi
void hanoi(int disk, char sursa, char destinatie, char auxiliar)
{
    // CAZUL DE BAZĂ: Dacă avem un singur disc, îl mutăm direct
    if (disk == 1)
    {
        printf("Mută discul 1 de pe tija %c pe tija %c\n", sursa, destinatie);
        return;
    }
    else
    {
        // PASUL 1: Mutăm n-1 discuri de pe sursă pe auxiliar
        hanoi(disk - 1, sursa, auxiliar, destinatie);

        // PASUL 2: Mutăm discul rămas (cel mai mare) de pe sursă pe destinație
        printf("Mută discul %d de pe tija %c pe tija %c\n", disk, sursa, destinatie);

        // PASUL 3: Mutăm cele n-1 discuri de pe auxiliar pe destinație
        hanoi( disk - 1, auxiliar, destinatie, sursa);
    }
}

int main()
{
    int n = 6; // Numărul de discuri

    printf("Soluția pentru Turnurile din Hanoi cu %d discuri:\n", n);
    printf("----------------------------------------------\n");

    hanoi(n, 'A', 'C', 'B');

    return 0;
}