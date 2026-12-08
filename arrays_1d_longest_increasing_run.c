#include <stdio.h>

#define MAX 100000

int main() {
    int n;
    static long long arr[MAX];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%lld", &arr[i]);

    if (n <= 0) {
        printf("0\n");
        return 0;
    }

    int current = 1, best = 1;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[i - 1]) current++;
        else current = 1;
        if (current > best) best = current;
    }
    printf("%d\n", best);
    return 0;
}
