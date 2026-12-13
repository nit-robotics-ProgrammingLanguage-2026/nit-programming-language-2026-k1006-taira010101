#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;
    if (n <= 0) {
        printf("Invalid");
        return 0;
    }
    if ((size_t)n > SIZE_MAX / sizeof(int)) return 1;
    int *values = malloc((size_t)n * sizeof(int));
    if (values == NULL) return 1;
    for (int index = 0; index < n; index++) {
        if (scanf("%d", &values[index]) != 1) {
            free(values);
            return 0;
        }
    }
    int minimum = values[0];
    int maximum = values[0];
    long long total = 0;
    for (int index = 0; index < n; index++) {
        if (values[index] < minimum) minimum = values[index];
        if (values[index] > maximum) maximum = values[index];
        total += values[index];
    }
    printf("min=%d max=%d avg=%.2f", minimum, maximum, (double)total / n);
    free(values);
    return 0;
}
