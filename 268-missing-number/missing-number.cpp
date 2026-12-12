#include <vector>
#include <numeric>

class Solution {
public:
    int missingNumber(std::vector<int>& nums) {
        long long n = nums.size(); // 1. Store size as 64-bit integer
        long long expected_sum = n * (n + 1) / 2; // 2. Gauss's arithmetic series formula
        long long actual_sum = std::accumulate(nums.begin(), nums.end(), 0LL); // 3. Sum array elements
        
        return static_cast<int>(expected_sum - actual_sum); // 4. Difference is the missing number
    }
};
