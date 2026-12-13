class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int min=prices[0];
        int maxp=0;
        int a=0;
        for(int i=0;i<n;i++) {
            if(prices[i]<min) {
                min=prices[i];
            }
            else {
                a=prices[i]-min;
                maxp=max(maxp,a);
            }
        }
        return maxp;
    }
};