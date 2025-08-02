from typing import List

class Solution:
    def maxArea(self, height: List[int]) -> int:
        i = 0
        j = len(height) - 1
        max_water = 0

        while i < j:
            # Calculate the area
            h = min(height[i], height[j])
            width = j - i
            area = h * width

            # Update max area
            max_water = max(max_water, area)

            # Move the pointer pointing to the shorter line
            if height[i] < height[j]:
                i += 1
            else:
                j -= 1

        return max_water
