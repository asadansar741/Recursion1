//
// Created by Asad on 27-08-2025.
//
#include <iostream>

void funRecursion(int n) {
    if (n > 0) {
        printf("%d ",n);
        funRecursion(n - 1);
    }
}

int main() {
    int x = 3;
    funRecursion(x);//3 2 1
}
