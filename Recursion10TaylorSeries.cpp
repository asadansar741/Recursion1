//
// Created by Asad on 31-08-2025.
//

#include <cstdio>

double taylorSeries(int x, int n) {
    static double p = 1, f = 1;
    double r;
    if (n == 0)
        return 1;
    r = taylorSeries(x, n - 1);
    p = p * x;
    f = f * n;
    return r + p / f;
}

double taylorSeriesImp(int x, int n) {
    static double s = 1;
    if (n == 0)
        return s;
    s = 1 + x * s/n;
    return taylorSeriesImp(x, n - 1);
}

double taylorSeriesWithIteration(int x, int n) {
    double s = 1;
    for (; n > 0; n--) {
        s = 1 +  x * s/n;
    }
    return s;
}

int main() {
    // double result = taylorSeries(1, 10);//2.718282
    // double result = taylorSeries(3, 10);//20.079665
    // printf("%lf \n", result);

    double result = taylorSeriesWithIteration(1, 10);//2.718282
    printf("%lf \n", result);

    // double result = taylorSeriesImp(1, 10);//2.718282
    // printf("%lf \n", result);
}
