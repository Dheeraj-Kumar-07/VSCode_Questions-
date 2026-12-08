#include <stdio.h>

#define MAX 1000

int main() {
    int n;
    long long arr[MAX];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%lld", &arr[i]);

    long long best = -1;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            long long diff = arr[i] - arr[j];
            if (diff < 0) diff = -diff;
            if (best == -1 || diff < best) best = diff;
        }
    }
    printf("%lld\n", best);
    return 0;
}
