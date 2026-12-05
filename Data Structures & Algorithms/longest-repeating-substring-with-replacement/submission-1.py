class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        if len(s) == k:
            return k

        # We need a the longest frequency so, its going to be windowLength - count[a]

        count = {}
        left = longestFrequency = 0
        res = 0

        for right in range(len(s)):
            count[s[right]] = 1 + count.get(s[right], 0)
            longestFrequency = max(count[s[right]], longestFrequency)

            while (right - left + 1) - longestFrequency > k:
                count[s[left]] -= 1
                left += 1
            res = max(right - left + 1, res)
        return res
            

