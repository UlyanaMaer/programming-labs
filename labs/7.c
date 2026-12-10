#include <stdio.h>
#include <string.h>
int main(void) {
    char text[] = "one two three four";

    char *words[64];
    int n = 0;

    for (char *w = strtok(text, " "); w != NULL; w = strtok(NULL, " ")) {
        words[n++] = w;
    }
    for (int i = n - 1; i >= 0; i--) {
        printf("%s", words[i]);
        if (i > 0) printf(" ");
    }
    printf("\n");
    printf("Количество слов: %d\n", n);
    return 0;
}