class Solution:
    def rotate(self, nums: list[int], k: int) -> None:
        n = len(nums)
        k %= n

        def reverse_range(left: int, right: int) -> None:
            while left < right:
                nums[left], nums[right] = nums[right], nums[left]
                left += 1
                right -= 1

        nums.reverse()               # Built-in O(1) space full reversal
        reverse_range(0, k - 1)      # Custom O(1) space sub-range reversal
        reverse_range(k, n - 1)      # Custom O(1) space sub-range reversal
