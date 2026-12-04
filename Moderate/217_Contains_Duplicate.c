#include <stdbool.h>
#include <stdlib.h>

static int compare(const void *a, const void *b) {
    int left = *(const int *)a;
    int right = *(const int *)b;
    return (left > right) - (left < right);
}

bool containsDuplicate(int *nums, int numsSize) {
    qsort(nums, (size_t)numsSize, sizeof *nums, compare);
    for (int i = 1; i < numsSize; ++i)
        if (nums[i] == nums[i - 1]) return true;
    return false;
}
