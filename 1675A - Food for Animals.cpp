#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long a, b, c, x, y;
        cin >> a >> b >> c >> x >> y;

        long long need_dogs = max(0LL, x - a);
        long long need_cats = max(0LL, y - b);

        if (need_dogs + need_cats <= c) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}
