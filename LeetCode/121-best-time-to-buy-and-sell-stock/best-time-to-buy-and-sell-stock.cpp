class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int n = nums.size();
        int i=0, j=0, profit = 0;
        while (i<n) {
            if (i<j && nums[j] < nums[i]) i++;
            else j++;
            if (j>=n) break;
            profit = max(profit, nums[j]-nums[i]);
        }
        return profit;
    }
};