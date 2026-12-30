class Solution(object):
    def rotate(self, nums, k):
        l = len(nums)
        d = k%l
        cnt = l-d
        nums[:]= nums[cnt:]+nums[:cnt]
        