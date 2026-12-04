#include <stdlib.h>

int *smallerNumbersThanCurrent(int *nums, int numsSize, int *returnSize) {
    int *result = calloc((size_t)numsSize, sizeof *result);
    *returnSize = 0;
    if (!result) return NULL;
    for (int i = 0; i < numsSize; ++i)
        for (int j = 0; j < numsSize; ++j)
            if (nums[j] < nums[i]) ++result[i];
    *returnSize = numsSize;
    return result;
}
