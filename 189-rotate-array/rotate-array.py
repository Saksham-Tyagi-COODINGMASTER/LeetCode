class Solution:
    def rotate(self, nums: list[int], k: int) -> None:
        k %= len(nums)  # Handle cases where k >= len(nums)
        nums[:] = nums[-k:] + nums[:-k]  # nums[:] modifies the list in-place LIKE WHEN K IS SO BIG THAT ARRAY COMPLETE WHOLE CYCLE
