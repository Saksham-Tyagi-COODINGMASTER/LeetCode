class Solution:
    def rotate(self, nums: list[int], k: int) -> None:
        n = len(nums)
        k %= n

        def reverse(left: int, right: int) -> None:
            while left < right:
                nums[left], nums[right] = nums[right], nums[left]
                left += 1
                right -= 1

        reverse(0, n - 1)  # 1. Reverse whole array: [7, 6, 5, 4, 3, 2, 1]
        reverse(0, k - 1)  # 2. Reverse first k:     [5, 6, 7, 4, 3, 2, 1]
        reverse(k, n - 1)  # 3. Reverse the rest:    [5, 6, 7, 1, 2, 3, 4]
