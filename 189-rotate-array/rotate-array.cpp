class Solution {
public:
    void rotate(std::vector<int>& nums, int k) {
        int n = nums.size();
        k %= n;

        std::reverse(nums.begin(), nums.end());         // 1. Reverse entire vector
        std::reverse(nums.begin(), nums.begin() + k);   // 2. Reverse first k elements
        std::reverse(nums.begin() + k, nums.end());     // 3. Reverse remaining elements
    }
};