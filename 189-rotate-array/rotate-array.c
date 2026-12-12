void reverse(int* nums, int left, int right) {
    while (left < right) {
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;
        left++;
        right--;
    }
}

void rotate(int* nums, int numsSize, int k) {
    if (numsSize <= 1) return;
    
    k %= numsSize;
    if (k == 0) return;

    reverse(nums, 0, numsSize - 1);  // 1. Reverse entire array
    reverse(nums, 0, k - 1);         // 2. Reverse first k elements
    reverse(nums, k, numsSize - 1);  // 3. Reverse remaining elements
}
