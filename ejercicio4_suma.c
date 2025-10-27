// Suma de arrays
// suma A y B componente a componente
// y guarda el resultado en C


#include <stdio.h>
#include <omp.h>

#define N 1000  // Tamaño arrays

int main() {
    int A[N], B[N], C[N];
    int i;

    // Inicializa A y B
    for(i = 0; i < N; i++) {
        A[i] = i;
        B[i] = i * 2;
    }

    // Suma paralela de arrays
    #pragma omp parallel for
    for(i = 0; i < N; i++) {
        C[i] = A[i] + B[i];
    }

    printf("Suma de arrays ok\n");
    printf("Ejemplos:\n");
    printf("C[0] = %d (esperado: %d)\n", C[0], A[0] + B[0]);
    printf("C[10] = %d (esperado: %d)\n", C[10], A[10] + B[10]);
    printf("C[100] = %d (esperado: %d)\n", C[100], A[100] + B[100]);
    printf("C[%d] = %d (esperado: %d)\n", N-1, C[N-1], A[N-1] + B[N-1]);

    return 0;
}
