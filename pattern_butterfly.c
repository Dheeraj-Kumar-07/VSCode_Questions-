#include <stdio.h>

void printRow(int n, int stars) {
    int gap = 2 * (n - stars) + 1;
    for (int j = 1; j <= stars; j++) printf("*");
    for (int j = 1; j <= gap; j++) printf(" ");
    for (int j = 1; j <= stars; j++) printf("*");
    printf("\n");
}

int main() {
    int n;
    scanf("%d", &n);
    int half = (n + 1) / 2;
    for (int i = 1; i <= half; i++) {
        printRow(n, i);
    }
    for (int i = half - 1; i >= 1; i--) {
        printRow(n, i);
    }
    return 0;
}
