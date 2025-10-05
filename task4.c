#include <stdio.h>
#include <stdlib.h>

int main() {
    char **strings;
    int i;

    strings = (char **)malloc(3 * sizeof(char *));
    for (i = 0; i < 3; i++) {
        strings[i] = (char *)malloc(50 * sizeof(char));
    }

    printf("Enter 3 strings: ");
    for (i = 0; i < 3; i++) {
        scanf("%49s", strings[i]);
    }

    strings = (char **)realloc(strings, 5 * sizeof(char *));
    for (i = 3; i < 5; i++) {
        strings[i] = (char *)malloc(50 * sizeof(char));
    }

    printf("Enter 2 more strings: ");
    for (i = 3; i < 5; i++) {
        scanf("%49s", strings[i]);
    }

    printf("All strings: ");
    for (i = 0; i < 5; i++) {
        printf("%s ", strings[i]);
        free(strings[i]);
    }
    printf("\n");

    free(strings);
    return 0;
}

