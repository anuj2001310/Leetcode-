class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        n = len(nums)
        d = defaultdict(int)
        for i in range(n):
            d[nums[i]] = i
        
        for op in operations:
            u, v = op[0], op[1]
            idx = d[u]
            del d[u]
            nums[idx] = v
            d[v] = idx
        
        return nums