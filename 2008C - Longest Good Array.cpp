#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long l, r;
        cin >> l >> r;
        long long diff = r - l;

        long long lo = 1, hi = 100000, ans = 1;
        while (lo <= hi) {
            long long mid = lo + (hi - lo) / 2;
            long long need = mid * (mid - 1) / 2;
            if (need <= diff) {
                ans = mid;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
