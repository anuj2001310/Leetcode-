class Solution:
    def rangeWeightedSum(
        self,
        nums: list[int],
        queries: list[list[int]],
    ) -> list[int]:
        n = len(nums)

        tree_sum = [0] * (n + 1)
        tree_weighted = [0] * (n + 1)

        def add(tree: list[int], index: int, delta: int) -> None:
            index += 1
            while index <= n:
                tree[index] += delta
                index += index & -index

        def prefix_sum(tree: list[int], index: int) -> int:
            total = 0
            index += 1
            while index > 0:
                total += tree[index]
                index -= index & -index
            return total

        def range_sum(tree: list[int], left: int, right: int) -> int:
            return prefix_sum(tree, right) - prefix_sum(tree, left - 1)

        for index, value in enumerate(nums):
            add(tree_sum, index, value)
            add(tree_weighted, index, (index + 1) * value)

        result = []

        for query in queries:
            if query[0] == 1:
                _, index, value = query
                delta = value - nums[index]
                nums[index] = value

                add(tree_sum, index, delta)
                add(tree_weighted, index, (index + 1) * delta)
            else:
                _, left, right = query

                weighted = range_sum(tree_weighted, left, right)
                plain = range_sum(tree_sum, left, right)

                result.append(weighted - left * plain)

        return result
