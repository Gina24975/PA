#include <stdio.h>
#include <time.h>

// Implementarea recursivă
long long fibonacci_recursiv(int n)
{
    if (n <= 1)
    {
        return n;
    }
    return fibonacci_recursiv(n - 1) + fibonacci_recursiv(n - 2);
}

// Implementarea iterativă
long long  fibonacci_iterativ(int n) {
    if (n <= 1)
    {
        return n;
    }
    long long a = 0, b = 1, temp;
    for (int i = 2; i <= n; i++)
    {
        temp = a + b;  //Calculăm noul termen prin adunarea precedentelor
        a = b;
        b = temp;
    }
    return b;
}

int main()
{
    int n = 30;

    printf("Calcul pentru n = %d:\n", n);
    printf("---------------------------\n");

    // Test Iterativ
    printf("Rezultat Iterativ: %lld\n", fibonacci_iterativ(n));

    // Test Recursiv
    printf("Rezultat Recursiv: %lld\n", fibonacci_recursiv(n));

    return 0;
}