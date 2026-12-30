

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* shuffle(int* nums, int numsSize, int n, int* returnSize){
    int *pt1, *pt2;
    pt1 = &nums[0];
    pt2 = &nums[n];
    int *ans = (int*)malloc((size_t)numsSize * sizeof(int));
    for(int i=0;i<n;i++){
        ans[2*i] = *pt1++;
        ans[2*i+1] = *pt2++;
    }
    *returnSize = numsSize;
    return ans;
}