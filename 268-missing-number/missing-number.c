int missingNumber(int* nums, int numsSize) {
    long long n = numsSize;
    long long expected_sum = n * (n + 1) / 2;
    long long actual_sum = 0;
    
    for (int i = 0; i < numsSize; i++) {
        actual_sum += nums[i];
    }
    
    return (int)(expected_sum - actual_sum);
}
