class Solution(object):
    def subarraySum(self, nums, k):
        """
        :type nums: List[int]
        :type k: int
        :rtype: int
        """
        pref = {0:1}
        count = 0
        current = 0
        for num in nums:
            current = current + num
            required = current - k
            if required in pref:
                count += pref[required]
            if  current in pref:
                pref[current] += 1
            else:
                pref[current] = 1
        return count