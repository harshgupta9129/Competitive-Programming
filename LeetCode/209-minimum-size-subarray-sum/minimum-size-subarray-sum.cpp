class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        long long sum = 0;
        int ans = INT_MAX;
        int i=0, j=0, n = nums.size();
        while (i<n) {
            if (sum<target && j<n) {
                sum+=nums[j++];
            }
            else {
                sum-=nums[i++];
            }
            if (sum>=target) ans = min(ans, j-i);
        }
        if (ans == INT_MAX) return 0;
        return ans;
    }
};