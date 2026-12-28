class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int n = blocks.length();
        int W = 0;
        int i=0;
        while (i<k) {
            if (blocks[i]=='W') W++;
            i++;
        }
        int ans = W;
        while (i<n) {
            if (blocks[i]=='W') W++;
            if (blocks[i-k]=='W') W--;
            ans = min(ans, W);
            i++;
        }
        return ans;
    }
};