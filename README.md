# Best Time to Buy and Sell Stock (C++)

This repository contains an optimized C++ solution for the **Stock Buy/Sell** problem. The goal is to maximize profit by choosing a single day to buy one stock and choosing a different day in the future to sell it.

---

## 🚀 How the Algorithm Works

The solution uses a **one-pass greedy approach**:

1.  **Initialize:** * `best_buy` starts at the price of the first day (`prices[0]`).
    * `max_profit` is set to 0.
2.  **Iterate:** Loop through the prices starting from the second day.
3.  **Check Profit:** If the current price is higher than our `best_buy`, calculate the potential profit and update `max_profit` if it's the highest seen so far.
4.  **Update Minimum:** Update `best_buy` if the current price is lower than our previous minimum. This ensures we are always looking for the cheapest possible entry point for future sales.

## 📊 Complexity Analysis

| Metric | Complexity | Description |
| :--- | :--- | :--- |
| **Time Complexity** | $O(n)$ | We only traverse the `prices` vector once. |
| **Space Complexity** | $O(1)$ | No extra data structures are used; only two integer variables are maintained. |

---

## 💻 Code Overview

The logic focuses on maintaining the lowest price seen so far to maximize potential gains:

```cpp
int maxProfit(vector<int>& prices) {
    int max_profit = 0, best_buy = prices[0];
    int n = prices.size();

    for(int i = 1; i < n; i++) {
        if (prices[i] > best_buy) {
            max_profit = max(max_profit, prices[i] - best_buy);
        }
        best_buy = min(best_buy, prices[i]); 
    }  
    return max_profit;  
}

```
📝 ExampleInput:
* prices = [7, 1, 5, 3, 6, 4]
* Execution:Buy at 1, Sell at 6.
* Profit: $6 - $1 = $5.
* Output: 5

