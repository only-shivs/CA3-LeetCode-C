#include <stdio.h>
#include <stdlib.h>

char **fizzBuzz(int n, int *returnSize) {
    char **words = malloc((size_t)n * sizeof *words);
    *returnSize = 0;
    if (!words) return NULL;
    for (int i = 1; i <= n; ++i) {
        char *word = malloc(16);  /* Fits FizzBuzz or a decimal problem input. */
        if (!word) {
            for (int j = 0; j < i - 1; ++j) free(words[j]);
            free(words);
            return NULL;
        }
        if (i % 15 == 0) snprintf(word, 16, "FizzBuzz");
        else if (i % 3 == 0) snprintf(word, 16, "Fizz");
        else if (i % 5 == 0) snprintf(word, 16, "Buzz");
        else snprintf(word, 16, "%d", i);
        words[i - 1] = word;
    }
    *returnSize = n;
    return words;
}
