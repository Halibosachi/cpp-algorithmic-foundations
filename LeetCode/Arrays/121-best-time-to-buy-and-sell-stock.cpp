#include <vector>
using namespace std;

// LeetCode 121 - Best Time to Buy and Sell Stock
// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
//
// I keep track of the minimum price seen so far.
// At each step, I update the maximum possible profit.
//
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = prices[0];
        int profit = 0;

        for (size_t i = 1; i < prices.size(); i++) {
            if (prices[i] < minPrice) {
                minPrice = prices[i];
            }

            if (profit < prices[i] - minPrice) {
                profit = prices[i] - minPrice;
            }
        }

        return profit;
    }
};
