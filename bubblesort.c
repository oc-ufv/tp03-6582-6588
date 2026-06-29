#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 10000

void bubbleSort(int arr[], int n) {
    int i, j, temp;

    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[TAM];

    srand(time(NULL));

    for(int i = 0; i < TAM; i++) {
        arr[i] = rand() % 100000;
    }

    bubbleSort(arr, TAM);

    return 0;
}