//
// Created by Asad on 30-08-2025.
//

#include <cstdio>

int fact(int n) {
    if (n== 0 || n == 1)
        return 1;
    return fact(n -1 ) * n;
}
int factIterative( int n) {
    int i, f = 1;
    for (i = 1; i <= n; i++)
        f = f * i ;
    return f;
}

int main() {
    printf("Factorial is :%d ", fact(5));
    printf("Factorial iterative :%d ", factIterative(5));
}