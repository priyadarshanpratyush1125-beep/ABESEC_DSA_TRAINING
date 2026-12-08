#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int minIndex = 0, maxIndex = 0;

    for (int i = 1; i < n; i++) {
        if (a[i] < a[minIndex])
            minIndex = i;

        if (a[i] > a[maxIndex])
            maxIndex = i;
    }

    int start = min(minIndex, maxIndex);
    int end = max(minIndex, maxIndex);

    for (int i = start; i <= end; i++)
        cout << a[i] << " ";

    for (int i = 0; i < start; i++)
        cout << a[i] << " ";

    for (int i = end + 1; i < n; i++)
        cout << a[i] << " ";

    return 0;
}