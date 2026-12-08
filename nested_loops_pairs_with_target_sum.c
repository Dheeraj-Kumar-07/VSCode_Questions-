#include <stdio.h>

#define MAX 1000

int main() {
    int n;
    long long target;
    long long arr[MAX];
    scanf("%d %lld", &n, &target);
    for (int i = 0; i < n; i++) scanf("%lld", &arr[i]);

    long long count = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) count++;
        }
    }
    printf("%lld\n", count);
    return 0;
}
