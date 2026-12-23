#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s, f;
        cin >> n >> s >> f;

        int add_cnt = 0, rem_cnt = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0' && f[i] == '1') add_cnt++;
            else if (s[i] == '1' && f[i] == '0') rem_cnt++;
        }

        cout << max(add_cnt, rem_cnt) << '\n';
    }
    return 0;
}
