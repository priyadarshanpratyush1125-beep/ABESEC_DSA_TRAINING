#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    int maxSum = a[0];

    for (int i = 0; i < n; i++) {
        int sum = 0;

        for (int j = i; j < n; j++) {
            sum += a[j];

            if (sum > maxSum)
                maxSum = sum;
        }
    }

    cout << maxSum;

    return 0;
}