#include <stdlib.h>

static int compare(const void *a, const void *b) {
    int left = *(const int *)a;
    int right = *(const int *)b;
    return (left > right) - (left < right);
}

int **threeSum(int *nums, int numsSize, int *returnSize, int **returnColumnSizes) {
    *returnSize = 0;
    *returnColumnSizes = NULL;
    qsort(nums, (size_t)numsSize, sizeof *nums, compare);
    int **rows = NULL;
    size_t capacity = 0;
    int count = 0;
    for (int i = 0; i + 2 < numsSize; ++i) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int left = i + 1, right = numsSize - 1;
        while (left < right) {
            long long total = (long long)nums[i] + nums[left] + nums[right];
            if (total < 0) ++left;
            else if (total > 0) --right;
            else {
                if ((size_t)count == capacity) {
                    capacity = capacity ? 2 * capacity : 8;
                    int **grown = realloc(rows, capacity * sizeof *rows);
                    if (!grown) goto failed;
                    rows = grown;
                }
                int *triple = malloc(3 * sizeof *triple);
                if (!triple) goto failed;
                rows[count++] = triple;
                triple[0] = nums[i];
                triple[1] = nums[left++];
                triple[2] = nums[right--];
                while (left < right && nums[left] == triple[1]) ++left;
                while (left < right && nums[right] == triple[2]) --right;
            }
        }
    }
    if (count) {
        *returnColumnSizes = malloc((size_t)count * sizeof **returnColumnSizes);
        if (!*returnColumnSizes) goto failed;
        for (int i = 0; i < count; ++i) (*returnColumnSizes)[i] = 3;
    }
    *returnSize = count;
    return rows;

failed:
    for (int i = 0; i < count; ++i) free(rows[i]);
    free(rows);
    return NULL;
}
