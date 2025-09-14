//
// Created by Asad on 06-09-2025.
//

#include <cstdio>

int fibIterative(int n) {
    int i, s, t0 = 0, t1 = 1;
    if (n <= 1) return n;
    for (i = 2; i<= n; i++) {
        s = t0 + t1;
        t0 = t1;
        t1 = s;
    }
    return s;
}

int fib(int n) {
     if (n <= 1) return n;
    return fib(n-2) + fib(n-1);
}
int f[10];
int fibOptimization(int n) {
    if (n <= 1) return f[n] = n;
    if ( f[n-2] == -1)
        f[n -2] = fib(n -2);
    if (f[n-1] == -1)
        f[n - 1] = fib(n - 1);
    return f[n - 2] + f[n - 1];
}

int main() {
    printf("%d\n", fibIterative(7));
    printf("%d\n", fib(5));
    for (int i = 0; i < 10; i++)
        f[i] = -1;
    printf("%d\n", fibOptimization(5));
}
