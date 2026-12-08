#include <stdio.h>

#define MAX 100

int main() {
    int r, c;
    int mat[MAX][MAX];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &mat[i][j]);

    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};
    int peaks = 0;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int isPeak = 1;
            for (int d = 0; d < 4; d++) {
                int ni = i + dr[d], nj = j + dc[d];
                if (ni >= 0 && ni < r && nj >= 0 && nj < c && mat[ni][nj] >= mat[i][j]) {
                    isPeak = 0;
                    break;
                }
            }
            if (isPeak) peaks++;
        }
    }
    printf("%d\n", peaks);
    return 0;
}
