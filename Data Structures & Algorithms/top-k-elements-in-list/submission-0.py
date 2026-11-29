class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        frequency = defaultdict(int)

        for n in nums:
            frequency[n] += 1

        frequency_sort = dict(sorted(frequency.items(), key=lambda item: item[1], reverse=True))

        keys = list(frequency_sort.keys())

        return [keys[i] for i in range(k)]