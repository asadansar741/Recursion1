//
// Created by Asad on 06-09-2025.
//

#include <cstdio>

int factorial(int n) {
    if (n == 0) return 1;
    return factorial(n - 1) * n;
}

int nCr(int n, int r) {
    int t1, t2, t3;
    t1 = factorial(n);
    t2 = factorial(r);
    t3 = factorial(n - r);
    return t1 / (t2 * t3);
}

///Recursive
int nCrRecursive(int n, int r) {
    if (r== 0 || n==r) return 1;
    return nCrRecursive(n - 1, r-1) + nCrRecursive(n-1, r);
}

int main() {
    printf("%d\n", nCr(4, 2));//6
    printf("%d\n", nCrRecursive(4, 2));//6
    printf("%d\n", nCrRecursive(4, 0));//1
    printf("%d\n", nCrRecursive(4, 4));//1
    printf("%d\n", nCrRecursive(4, 3));//4
}