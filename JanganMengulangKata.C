#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char words[300][70];
    int count = 0;

    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; // hapus newline

    for (char *token = strtok(str, " "); token; token = strtok(NULL, " ")) {
        int unique = 1;
        for (int i = 0; i < count; i++) {
            if (!strcmp(words[i], token)) {
                unique = 0;
                break;
            }
        }
        if (unique) strcpy(words[count++], token);
    }

    for (int i = 0; i < count; i++)
        printf("%s%s", words[i], i == count - 1 ? "\n" : " ");

    return 0;
}