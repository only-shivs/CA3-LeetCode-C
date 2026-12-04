#include <stdlib.h>

int *getConcatenation(int *nums, int numsSize, int *returnSize) {
    int *result = malloc(2 * (size_t)numsSize * sizeof *result);
    *returnSize = 0;
    if (!result) return NULL;
    for (int i = 0; i < numsSize; ++i) {
        result[i] = nums[i];
        result[i + numsSize] = nums[i];
    }
    *returnSize = 2 * numsSize;
    return result;
}
