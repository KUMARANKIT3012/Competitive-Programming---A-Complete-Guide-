#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        int l = 0, r = static_cast<int>(s.size()) - 1;
        while (l <= r && s[l] == '0') ++l;
        while (r >= l && s[r] == '0') --r;

        int ans = 0;
        for (int i = l; i <= r; ++i) {
            if (s[i] == '0') ++ans;
        }
        cout << ans << '\n';
    }
    return 0;
}
