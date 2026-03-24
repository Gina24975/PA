#include <stdio.h>
#include <stdbool.h>

#define N 9

// Funcție care verifică dacă cifra 'num' poate fi pusă la (row, col)
bool esteValid(int grid[N][N], int row, int col, int num) {
    // Verificăm linia și coloana
    for (int x = 0; x < N; x++)
    {
        if (grid[row][x] == num || grid[x][col] == num)
            return false;
    }

    // Verificăm pătrățelul 3x3
    int startRow = row - row % 3, startCol = col - col % 3;
    for (int i = 0; i < 3; i++)   // 3 randuri in jos
        for (int j = 0; j < 3; j++)  //3 coloane la dreapta
            if (grid[i + startRow][j + startCol] == num)
                return false;

    return true;
}


// Funcția principală de Backtracking
bool rezolvaSudoku(int grid[N][N])
{   int row, col;
    bool plin = true;

    // Căutăm o celulă goală (notată cu 0)
    for (row = 0; row < N; row++)
    {
        for (col = 0; col < N; col++)
        {
            if (grid[row][col] == 0)
            {
                plin = false;
                break;
            }
        }
        if (!plin) break;

    }

    // Dacă nu mai sunt celule goale, Sudoku e rezolvat!
    if (plin) return true;


    // Încercăm cifre de la 1 la 9
    for (int num = 1; num <= 9; num++)
    {
        if (esteValid(grid, row, col, num))
        {
            grid[row][col] = num; // Punem cifra

            if (rezolvaSudoku(grid))
                return true;

            grid[row][col] = 0; // BACKTRACK: dacă nu a mers, ștergem și încercăm următorul număr
        }
    }
    return false; // Declanșează întoarcerea la pasul anterior
}

void afiseazaGrid(int grid[N][N])
{
    for (int row = 0; row < N; row++)
    {
        for (int col = 0; col < N; col++) printf("%d ", grid[row][col]);
        printf("\n");
    }
}

int main()
{
    int grid[N][N] =
    {
        {0, 0, 0, 0, 0, 0, 0, 0, 8},
        {1, 8, 0, 0, 0, 2, 3, 0, 0},
        {0, 6, 0, 0, 5, 7, 0, 0, 1},
        {0, 7, 0, 9, 6, 0, 0, 0, 0},
        {0, 9, 0, 7, 0, 4, 0, 1, 0},
        {0, 0, 0, 0, 8, 1, 0, 4, 0},
        {6, 0, 0, 2, 4, 0, 0, 8, 0},
        {0, 0, 4, 5, 0, 0, 0, 9, 3},
        {5, 0, 0, 0, 0, 0, 0, 0, 0}
    };

    if (rezolvaSudoku(grid)) afiseazaGrid(grid);
    else printf("Nu există soluție.");

    return 0;
}


// Tail Recursion este recursivitatea la coada, adica apelul recursiv este ultima operatie pe care o face functia inainte de a se termina.
// Dupa ce face apelul propriu zis, programul nu mai trebuie sa faca nimic, doar sa returneze parametrii.