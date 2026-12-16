from typing import List

class Solution:
    def missingNumber(self, nums: List[int]) -> int:
       xor_sum = len(nums)
       for i, num in enumerate(nums):
            xor_sum ^= i ^ num
       return xor_sum
