class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int n = arr.size();
        long long sum = 0;
        int i=0;
        int ans = 0;
        while (i<k) {
            sum+=arr[i++];
        }
        if (sum >= k*threshold) ans++;
        while (i<n) {
            sum+=arr[i];
            sum-=arr[i-k];
            i++;
            if (sum >= k*threshold) ans++;
        }
        return ans;
    }
};