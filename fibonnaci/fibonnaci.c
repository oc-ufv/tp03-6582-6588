#include <stdio.h>
#include <stdlib.h>


long long fibonacci_recursivo(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci_recursivo(n - 1) + fibonacci_recursivo(n - 2);
}

int main() {
    int n = 40; // 
    printf("Fibonacci recursivo pra N = %d...\n", n);
    
    long long resultado = fibonacci_recursivo(n);
    
    printf("Resultado: %lld\n", resultado);
    return 0;
}