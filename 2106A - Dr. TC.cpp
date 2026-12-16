#include <iostream>
#include <string>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    int ones = 0, zeros = 0;
    for (char c : s) {
        if (c == '1') ones++;
        else zeros++;
    }

    long long ans = 1LL * ones * (n - 1) + zeros;
    cout << ans << '\n';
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
