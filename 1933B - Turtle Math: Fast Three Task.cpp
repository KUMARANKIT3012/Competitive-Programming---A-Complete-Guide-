#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    
    long long sum = 0;
    bool has_rem_one = false;
    
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        sum += x;
        if (x % 3 == 1) {
            has_rem_one = true;
        }
    }
    
    int rem = sum % 3;
    if (rem == 0) {
        cout << 0 << "\n";
    } else if (rem == 2) {
        cout << 1 << "\n";
    } else {
        if (has_rem_one) {
            cout << 1 << "\n";
        } else {
            cout << 2 << "\n";
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
