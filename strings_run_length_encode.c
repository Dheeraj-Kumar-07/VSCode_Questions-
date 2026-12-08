#include <stdio.h>
#include <string.h>

#define MAX 1001

int main() {
    char s[MAX];
    if (scanf("%1000s", s) != 1) {
        printf("\n");
        return 0;
    }

    int n = strlen(s);
    int count = 1;
    for (int i = 1; i <= n; i++) {
        if (i < n && s[i] == s[i - 1]) {
            count++;
        } else {
            printf("%c%d", s[i - 1], count);
            count = 1;
        }
    }
    printf("\n");
    return 0;
}
