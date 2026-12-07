
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(k);

        for(int i = 0; i < k; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        long long ans = 0;

        for(int i = 0; i < k - 1; i++) {
            if(a[i] == 1) {
                ans += 1;
            }
            else {
                ans += 2 * a[i] - 1;
            }
        }

        cout << ans << endl;
    }

    return 0;
}
