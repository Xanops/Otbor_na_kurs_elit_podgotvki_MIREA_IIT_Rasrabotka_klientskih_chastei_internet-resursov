#include <bits/stdc++.h>
using namespace std;

int maxProfit(const vector<int>& prices) {
    int min_price = INT_MAX;
    int max_profit = 0;

    for (int price : prices) {
        if (price < min_price)
            min_price = price;                 // обновляем минимальную цену
        else if (price - min_price > max_profit)
            max_profit = price - min_price;    // обновляем прибыль
    }
    return max_profit;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> prices = {7, 1, 5, 3, 6, 4};
    cout << maxProfit(prices) << '\n';
    return 0;
}
