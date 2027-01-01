#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<pair<int, string>> layers(n);
    for (int i = 0; i < n; ++i) {
        cin >> layers[i].second;
        layers[i].first = count(layers[i].second.begin(), layers[i].second.end(), '#');
    }

    sort(layers.begin(), layers.end());

    bool ok = true;
    for (int i = 0; i + 1 < n && ok; ++i) {
        const string& top = layers[i].second;
        const string& bot = layers[i + 1].second;
        for (int j = 0; j < m; ++j) {
            if (top[j] == '#' && bot[j] == '.') {
                ok = false;
                break;
            }
        }
    }

    cout << (ok ? "YES" : "NO") << '\n';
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
