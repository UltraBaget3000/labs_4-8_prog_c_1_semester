#include <stdio.h>
double det(double m[3][3], int n) {
    if (n == 2) {
        return m[0][0] * m[1][1] - m[0][1] * m[1][0];
    }
    return m[0][0] * (m[1][1] * m[2][2] - m[1][2] * m[2][1]) 
         - m[0][1] * (m[1][0] * m[2][2] - m[1][2] * m[2][0]) 
         + m[0][2] * (m[1][0] * m[2][1] - m[1][1] * m[2][0]);
}
int main() {
    int n;
    double a[3][3], b[3], x[3];
    printf("введите 2 или 3: ");
    scanf("%d", &n);
    if (n < 2 || n > 3) {
        printf("должно быть 2 или 3\n");
        return 1;
    }
    printf("введите коэффициенты построчно:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%lf", &a[i][j]);
        }
        scanf("%lf", &b[i]);
    }
    double d = det(a, n);
    if (d > -1e-9 && d < 1e-9) {
        printf("определитель 0, единственного решения нет\n");
        return 1;
    }
    for (int k = 0; k < n; k++) {
        double tmp[3][3];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                tmp[i][j] = a[i][j];
            }
            tmp[i][k] = b[i];
        }
        x[k] = det(tmp, n) / d;
    }
    for (int k = 0; k < n; k++) {
        printf("x%d = %.2f\n", k + 1, x[k]);
    }
    return 0;
}
