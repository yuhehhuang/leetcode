

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* shuffle(int* nums, int numsSize, int n, int* returnSize){
    int * ans = malloc(sizeof(int)*numsSize);
    int index=0;
    for(int i=0;i<n;i++){
        ans[index++]=nums[i];
        ans[index++]=nums[i+n];
    }
    *returnSize = numsSize;
    return ans;
}