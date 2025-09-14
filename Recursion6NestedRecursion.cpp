//
// Created by Asad on 30-08-2025.
//

#include <cstdio>

int fun( int n) {
    if (n>100)
        return n-10;
    else
        return fun(fun(n+11));
}
int main() {
    printf("%d\n", fun(95));
}