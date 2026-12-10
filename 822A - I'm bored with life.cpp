#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b;
    if (cin >> a >> b) {
        long long limit = min(a, b);
        long long ans = 1;
        for (long long i = 2; i <= limit; ++i) {
            ans *= i;
        }
        cout << ans << "\n";
    }

    return 0;
}
