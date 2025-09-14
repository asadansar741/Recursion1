//
// Created by Asad on 27-08-2025.
//


#include <cstdio>
// int x = 0;
int recursionWithLocalVar(int n) {
    static int x = 0;
    if (n > 0) {
        x++;
        return recursionWithLocalVar(n-1) + x;
    }
    return 0;
}
int main() {
    int a = 5;
    printf("%d ",recursionWithLocalVar(a));
}
