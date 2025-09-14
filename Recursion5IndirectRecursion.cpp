//
// Created by Asad on 30-08-2025.
//

#include <cstdio>
void funB(int n);
void funA(int n) {
    if (n> 0) {
        printf("%d ", n);
        funB(n - 1);
    }
}
void funB(int n) {
    if (n>0) {
        printf("%d ", n);
        funA(n/2);
    }
}

int main() {
    funA(20);
}
