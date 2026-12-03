int* productExceptSelf(int* nums, int numsSize, int* returnSize)
{
    int *ans = (int*)malloc(numsSize * sizeof(int));

    *returnSize = numsSize;

    int i;
    int left = 1;

    for(i = 0; i < numsSize; i++)
    {
        ans[i] = left;
        left = left * nums[i];
    }

    int right = 1;

    for(i = numsSize - 1; i >= 0; i--)
    {
        ans[i] = ans[i] * right;
        right = right * nums[i];
    }

    return ans;
}