//
// Created by Asad on 27-08-2025.
//

#include <iostream>

void funRecursion(int n) {
    if (n > 0) {
        funRecursion(n - 1);
        printf("%d ",n);
    }
}

int main() {
    int x = 3;
    funRecursion(x);//1 2 3
}
