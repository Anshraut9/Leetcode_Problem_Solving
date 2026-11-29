class Solution:
    def findMirrorException(self, nums: list[int]) -> int:
        st = set()
        for i in range(0,len(nums)):
            st.add(nums[i])
        
        for i in range(0,len(nums)):
            number = nums[i]
            reve_num = str(number)[::-1]
            if int(reve_num) not in st:
                return number
        
        return -1
        