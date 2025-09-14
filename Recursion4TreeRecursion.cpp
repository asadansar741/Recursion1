//
// Created by Asad on 28-08-2025.
//

#include <cstdio>

void fun(int n) {
    if (n > 0) {
        printf("%d ", n);
        fun(n - 1);
        fun(n - 1);
    }
}

int main() {
    fun(3);//3 2 1 1 2 1 1
}
