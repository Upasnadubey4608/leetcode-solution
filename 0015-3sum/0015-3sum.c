#include <stdlib.h>

int compare(const void *a, const void *b)
{
    return (*(int*)a > *(int*)b) - (*(int*)a < *(int*)b);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes)
{
    *returnSize = 0;

    int **ans = malloc(numsSize * numsSize * sizeof(int*));
    *returnColumnSizes = malloc(numsSize * numsSize * sizeof(int));

    qsort(nums, numsSize, sizeof(int), compare);

    int i, left, right;
    long long sum;

    for (i = 0; i < numsSize - 2; i++)
    {
        if (i > 0 && nums[i] == nums[i - 1])
            continue;

        left = i + 1;
        right = numsSize - 1;

        while (left < right)
        {
            sum = (long long)nums[i] + nums[left] + nums[right];

            if (sum == 0)
            {
                ans[*returnSize] = malloc(3 * sizeof(int));

                ans[*returnSize][0] = nums[i];
                ans[*returnSize][1] = nums[left];
                ans[*returnSize][2] = nums[right];

                (*returnColumnSizes)[*returnSize] = 3;
                (*returnSize)++;

                while (left < right && nums[left] == nums[left + 1])
                    left++;

                while (left < right && nums[right] == nums[right - 1])
                    right--;

                left++;
                right--;
            }
            else if (sum < 0)
                left++;
            else
                right--;
        }
    }

    return ans;
}