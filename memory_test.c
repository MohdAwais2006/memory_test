#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10000000

int main() {
    int *arr = malloc(SIZE * sizeof(int));
    for(int i = 0; i < SIZE; i++) arr[i] = i;

    clock_t start, end;
    long sum = 0;

    // Sequential access
    start = clock();
    for(int i = 0; i < SIZE; i++) sum += arr[i];
    end = clock();
    printf("Sequential access time: %lf seconds\n", (double)(end - start)/CLOCKS_PER_SEC);

    // Random access
    start = clock();
    for(int i = 0; i < SIZE; i++) {
        int idx = rand() % SIZE;
        sum += arr[idx];
    }
    end = clock();
    printf("Random access time: %lf seconds\n", (double)(end - start)/CLOCKS_PER_SEC);

    free(arr);
    return 0;
}
