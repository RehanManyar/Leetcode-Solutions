class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int bestBuy[100000];
        bestBuy[0] = INT_MAX;
        int max1 = 0;
        int temp;
        for(int i=1; i< prices.size(); i++){
            bestBuy[i] = min(bestBuy[i-1], prices[i-1]);
        }
        for(int i = 1; i< prices.size(); i++){
            temp = prices[i]-bestBuy[i];
            max1 = max(max1, temp);
        }

        return max1;
        
    }
};