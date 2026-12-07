
#include <stdio.h>

void moveZeroes(int *nums, int numsSize)
{
    int position = 0;

    // Move all non-zero elements to the front
    for (int i = 0; i < numsSize; i++)
    {
        if (nums[i] != 0)
        {
            nums[position] = nums[i];
            position++;
        }
    }

    // Fill the remaining positions with zeroes
    while (position < numsSize)
    {
        nums[position] = 0;
        position++;
    }
}

void printArray(int *nums, int numsSize)
{
    printf("[");
    for (int i = 0; i < numsSize; i++)
    {
        printf("%d", nums[i]);
        if (i < numsSize - 1)
        {
            printf(", ");
        }
    }
    printf("]\n");
}

int main(void)
{
    // Test case 1: Typical input
    int nums1[] = {0, 1, 0, 3, 12};
    moveZeroes(nums1, 5);
    printf("Test 1: ");
    printArray(nums1, 5);

    // Test case 2: All zeroes
    int nums2[] = {0, 0, 0};
    moveZeroes(nums2, 3);
    printf("Test 2: ");
    printArray(nums2, 3);

    return 0;
}
