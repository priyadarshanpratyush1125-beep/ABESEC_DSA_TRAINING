#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> p(n);

    for (int i = 0; i < n; i++)
        cin >> p[i];

    int minPrice = p[0];
    int maxProfit = 0;

    for (int i = 1; i < n; i++) {
        int profit = p[i] - minPrice;

        if (profit > maxProfit)
            maxProfit = profit;

        if (p[i] < minPrice)
            minPrice = p[i];
    }

    cout << maxProfit;

    return 0;
}