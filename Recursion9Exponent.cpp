//
// Created by Asad on 31-08-2025.
//

#include <cstdio>

int power(int m, int n) {
    if (n == 0 )
        return 1;
    return power(m, n - 1) * m;
}

int powerImproved(int m, int n) {
    if (n == 0 )
        return 1;
    if (n % 2 == 0)
        return power(m * m, n/2);
    else
        return m * power(m * m, (n -1)/2);
}

int powerWithIteration(int m, int n) {
    int result = 1;
    for (int i = 1; i<=n; i++)
        result *= m;
    return result;
}

int main() {
    printf("%d\n", power(2, 9));//512
    printf("%d\n", powerImproved(2, 9));//512
    printf("%d", powerWithIteration(2, 9));//512
}