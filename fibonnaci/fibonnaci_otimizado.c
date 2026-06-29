#include <stdio.h>
#include <stdlib.h>


long long fibonacci_otimizado(int n) {
    if (n <= 1) {
        return n;
    }

    // Aloca um vetor na memória
    long long *f = (long long *)malloc((n + 1) * sizeof(long long));
    
    f[0] = 0;
    f[1] = 1;

    // acessos sequenciais: a CPU carrega uma linha de cache 
    // e encontra todos os próximos índices direto na L1 
    for (int i = 2; i <= n; i++) {
        f[i] = f[i - 1] + f[i - 2];
    }

    long long resultado = f[n];
    free(f); // 

    return resultado;
}

int main() {
    int n = 40; 
    printf("Fibonacci otimizado pra N = %d...\n", n);
    
    long long resultado = fibonacci_otimizado(n);
    
    printf("Resultado: %lld\n", resultado);
    return 0;
}