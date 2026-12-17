#include <stdio.h>

void merge(int* nums1, int nums1Size, int m,
           int* nums2, int nums2Size, int n) {

    int i = m - 1;
    int j = n - 1;
    int k = m + n - 1;

    while (i >= 0 && j >= 0) {
        if (nums1[i] > nums2[j]) {
            nums1[k] = nums1[i];
            i--;
        }
        else {
            nums1[k] = nums2[j];
            j--;
        }
        k--;
    }

    while (j >= 0) {
        nums1[k] = nums2[j];
        j--;
        k--;
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int nums1[] = {1, 2, 3, 0, 0, 0};
    int nums2[] = {2, 5, 6};

    merge(nums1, 6, 3, nums2, 3, 3);

    printf("Merged Array: ");
    printArray(nums1, 6);

    int nums3[] = {1};
    int nums4[] = {};

    merge(nums3, 1, 1, nums4, 0, 0);

    printf("Test Case 2: ");
    printArray(nums3, 1);

    int nums5[] = {0};
    int nums6[] = {1};

    merge(nums5, 1, 0, nums6, 1, 1);

    printf("Test Case 3: ");
    printArray(nums5, 1);

    return 0;
}