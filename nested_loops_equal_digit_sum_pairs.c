#include <stdio.h>

#define MAX 1000

int digitSum(long long x) {
    int sum = 0;
    if (x < 0) x = -x;
    while (x > 0) {
        sum += x % 10;
        x /= 10;
    }
    return sum;
}

int main() {
    int n;
    long long value;
    int sums[MAX];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%lld", &value);
        sums[i] = digitSum(value);
    }

    long long count = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (sums[i] == sums[j]) count++;
        }
    }
    printf("%lld\n", count);
    return 0;
}
