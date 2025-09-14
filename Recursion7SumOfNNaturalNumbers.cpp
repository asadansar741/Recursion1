//
// Created by Asad on 30-08-2025.
//

#include <cstdio>

int sum(int n) {
    if (n==0)
        return 0;
    return sum(n -1) + n;
}
int sumItrative(int n) {
    int i,sum = 0;
    for (i = 1; i<= n; i++)
        sum += i;
    return sum;
}
int sumFormula(int n) {
    return n * (n + 1)/2;
}

int main(int argc, char *argv[]) {
    printf("Sum is: %d ", sum(5));
    printf("SumItrative is: %d ", sumItrative(5));
    printf("sum with formula is: %d ", sumFormula(5));
}
