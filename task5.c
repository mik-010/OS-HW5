#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float *grades, max, min;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    grades = (float *)malloc(n * sizeof(float));
    if (grades == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter the grades: ");
    for (i = 0; i < n; i++) {
        scanf("%f", &grades[i]);
    }

    max = min = grades[0];
    for (i = 1; i < n; i++) {
        if (grades[i] > max) max = grades[i];
        if (grades[i] < min) min = grades[i];
    }

    printf("Highest grade: %.2f\n", max);
    printf("Lowest grade: %.2f\n", min);

    free(grades);
    return 0;
}

