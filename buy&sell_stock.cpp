class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit = 0 , best_buy = prices[0] ;
        int n = prices.size() ;

        for(int i = 1 ; i < n ; i++){
            if (prices[i] > best_buy){
                max_profit = max(max_profit, prices[i]- best_buy) ;
            }
            best_buy = min(best_buy, prices[i]) ; 
        }  
        return max_profit ;  
    }
};


// LC Problem No. 151 
