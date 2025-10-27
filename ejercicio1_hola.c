
//  Hello World con OpenMP



#include <stdio.h>
#include <omp.h>

int main() {
    //número de threads
    omp_set_num_threads(4);

    // cada thread ejecuta este bloque
    #pragma omp parallel
    {
        int tid = omp_get_thread_num();  // traer ID del thread
        printf("Hola Mundo Desde El Thread %d\n", tid);
    }

    return 0;
}
