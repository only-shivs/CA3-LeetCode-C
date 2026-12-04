#include <stdlib.h>

int *runningSum(int *nums, int numsSize, int *returnSize) {
    int *result = malloc((size_t)numsSize * sizeof *result);
    *returnSize = 0;
    if (!result) return NULL;
    int total = 0;
    for (int i = 0; i < numsSize; ++i) {
        total += nums[i];
        result[i] = total;
    }
    *returnSize = numsSize;
    return result;
}
