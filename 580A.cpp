#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n ;
    int sumA = 1;
    int sumB = 1;
    
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 1; i < n; i++) {
        if (a[i] >= a[i - 1]) {
            sumA++;
        } else {
            sumA = 1;
        }
        sumB = max(sumB, sumA);
    }
    cout << sumB << '\n';
    return 0;
}
