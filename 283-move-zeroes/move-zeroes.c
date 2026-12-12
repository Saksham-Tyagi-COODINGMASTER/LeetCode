void moveZeroes(int* nums, int numsSize) {
    int j = -1;
    
    // Step 1: Find the first zero
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] == 0) {
            j = i;
            break;
        }
    }
    
    // Guard: If there are no zeroes, the array is already valid
    if (j == -1) return;
    
    // Step 2: Swap every non-zero after j with nums[j]
    for (int i = j + 1; i < numsSize; i++) {
        if (nums[i] != 0) {
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
            j++;
        }
    }
}
