
#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                int* result = malloc(2 * sizeof(int));

                result[0] = i;
                result[1] = j;

                *returnSize = 2;
                return result;
            }
        }
    }

    *returnSize = 0;
    return NULL;
}


int main() {
    int test1[] = {2, 7, 11, 15};
    int test2[] = {3, 2, 4};
    int test3[] = {3, 3};

    int targets[] = {9, 6, 6};
    int* tests[] = {test1, test2, test3};
    int sizes[] = {4, 3, 2};

    for (int i = 0; i < 3; i++) {
        int returnSize;
        int* result = twoSum(tests[i], sizes[i], targets[i], &returnSize);

        printf("Test Case %d: ", i + 1);

        if (result != NULL) {
            printf("[%d, %d]\n", result[0], result[1]);
            free(result);
        } else {
            printf("No solution found.\n");
        }
    }

    return 0;
}

