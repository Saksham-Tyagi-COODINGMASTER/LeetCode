class Solution:
    def rotate(self, nums: list[int], k: int) -> None:
        n = len(nums)
        k %= n
        if k == 0:
            return

        count = 0  # Tracks total elements moved
        start = 0

        while count < n:
            current = start
            prev_val = nums[start]

            while True:
                next_idx = (current + k) % n
                nums[next_idx], prev_val = prev_val, nums[next_idx]
                current = next_idx
                count += 1

                if start == current:  # Cycle closed
                    break

            start += 1
