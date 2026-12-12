class Solution:
    def moveZeroes(self, nums: List[int]) -> None:
        j = -1
        n = len(nums)
        
        # Step 1: Find the index of the first zero
        for i in range(n):
            if nums[i] == 0:
                j = i
                break
                
        # Guard: If no zeroes exist, nothing needs to move
        if j == -1:
            return
            
        # Step 2: Swap every non-zero element after j with nums[j]
        for i in range(j + 1, n):
            if nums[i] != 0:
                nums[i], nums[j] = nums[j], nums[i]
                j += 1
