class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n = nums.size();
        int ans = n;
        for(int i=0;i<n-1;i++) {
            int refer = nums[i];
            int min_ele = nums[i];
            for(int j=i+1;j<n;j++) {
                refer = refer & nums[j];
                min_ele = min(min_ele,nums[j]);
                if(refer == min_ele) {
                    ans++;
                }
            }
        }
        return ans;
    }
};