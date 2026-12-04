#include <stdlib.h>

int *productExceptSelf(int *nums, int numsSize, int *returnSize) {
    int *result = malloc((size_t)numsSize * sizeof *result);
    *returnSize = 0;
    if (!result) return NULL;
    int prefix = 1, suffix = 1;
    for (int i = 0; i < numsSize; ++i) {
        result[i] = prefix;
        if (i + 1 < numsSize) prefix *= nums[i];
    }
    for (int i = numsSize - 1; i >= 0; --i) {
        result[i] *= suffix;
        if (i > 0) suffix *= nums[i];
    }
    *returnSize = numsSize;
    return result;
}
