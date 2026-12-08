#include <stdio.h>

#define MAX 100

int main() {
    int r, c;
    long long mat[MAX][MAX];
    long long rowSum[MAX] = {0}, colSum[MAX] = {0};

    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%lld", &mat[i][j]);
            rowSum[i] += mat[i][j];
            colSum[j] += mat[i][j];
        }
    }

    for (int i = 0; i < r; i++) {
        printf("%lld", rowSum[i]);
        if (i < r - 1) printf(" ");
    }
    printf("\n");
    for (int j = 0; j < c; j++) {
        printf("%lld", colSum[j]);
        if (j < c - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
