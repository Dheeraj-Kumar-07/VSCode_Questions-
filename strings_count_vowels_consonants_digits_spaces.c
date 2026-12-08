#include <stdio.h>
#include <ctype.h>

#define MAX 1000

int main() {
    char line[MAX];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    if (fgets(line, MAX, stdin) == NULL) line[0] = '\0';

    for (int i = 0; line[i] != '\0' && line[i] != '\n'; i++) {
        char ch = tolower((unsigned char)line[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels++;
        else if (ch >= 'a' && ch <= 'z') consonants++;
        else if (ch >= '0' && ch <= '9') digits++;
        else if (ch == ' ') spaces++;
    }
    printf("%d %d %d %d\n", vowels, consonants, digits, spaces);
    return 0;
}
