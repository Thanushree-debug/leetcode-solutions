#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int key;
    int index;
    int used;
} HashEntry;

unsigned int hashFunction(int key, unsigned int capacity) {
    return ((unsigned int)key * 2654435761u) & (capacity - 1);
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {

    unsigned int capacity = 1;

    while (capacity < (unsigned int)numsSize * 4)
        capacity *= 2;

    HashEntry* table = calloc(capacity, sizeof(HashEntry));
    int* result = malloc(2 * sizeof(int));

    for (int i = 0; i < numsSize; i++) {

        int complement = target - nums[i];

        unsigned int pos = hashFunction(complement, capacity);

        while (table[pos].used) {
            if (table[pos].key == complement) {
                result[0] = table[pos].index;
                result[1] = i;

                *returnSize = 2;
                free(table);
                return result;
            }

            pos = (pos + 1) & (capacity - 1);
        }

        pos = hashFunction(nums[i], capacity);

        while (table[pos].used)
            pos = (pos + 1) & (capacity - 1);

        table[pos].key = nums[i];
        table[pos].index = i;
        table[pos].used = 1;
    }

    free(table);
    free(result);
    *returnSize = 0;

    return NULL;
}

#ifdef LOCAL
int main() {
    int nums1[] = {2, 7, 11, 15};
    int nums2[] = {3, 2, 4};

    int returnSize;

    int* ans = twoSum(nums1, 4, 9, &returnSize);
    printf("Test Case 1: [%d, %d]\n", ans[0], ans[1]);
    free(ans);

    ans = twoSum(nums2, 3, 6, &returnSize);
    printf("Test Case 2: [%d, %d]\n", ans[0], ans[1]);
    free(ans);

    return 0;
}
#endif