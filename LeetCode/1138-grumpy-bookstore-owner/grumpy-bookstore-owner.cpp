class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size();
        int i=0, j=0;
        int maxi = 0;
        int sum = 0;
        while (j<n) {
            if (grumpy[j]) sum+=customers[j];
            while (j-i+1 > minutes) {
                if (grumpy[i]) sum-=customers[i];
                i++;
            }
            maxi = max(maxi, sum);
            j++;
        }
        for (i=0; i<n; i++) {
            if (grumpy[i]==0) maxi+=customers[i];
        }
        return maxi;
    }
};