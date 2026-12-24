class Solution {
public:
    int maxProfit(vector<int>& a) {
        int n = a.size();

        int maxPrice = -1;
        int ans = 0;
        for(int i = n - 1; i >= 0; i--) {
            maxPrice = max(maxPrice, a[i]);

            ans = max(ans, maxPrice - a[i]);
        }

        return ans;
    }
};
