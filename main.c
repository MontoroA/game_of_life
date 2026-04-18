#include <stdio.h>
#include <time.h>

#include "game.h"

const int iterations = 100;

int main(){
    double sum = 0.0;
    for(int i = 0; i < iterations; i++){
        clock_t start, end;
        start = clock();
        play(false, false);
        end = clock();
        double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
        sum += time_taken;
        if(i % 10 == 0){
            printf("Iteration secuencial %d\n", i);
        }
    }
    double average_time = sum / iterations;
    printf("Tiempo secuencial promedio: %f segundos\n", average_time);
    
    sum = 0.0;
    for(int i = 0; i < iterations; i++){
        clock_t start, end;
        start = clock();
        play(true, false);
        end = clock();
        double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
        sum += time_taken;
        if(i % 10 == 0){
            printf("Iteration paralela %d\n", i);
        }
    }
    double average_time_parallel = sum / iterations;
    printf("Tiempo paralelo promedio: %f segundos\n", average_time_parallel);
    return 0;
}