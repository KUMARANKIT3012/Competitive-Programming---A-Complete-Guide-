
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<string> a(n), b(n), c(n);
        unordered_map<string, int> mp;

        for(int i = 0; i < n; i++) {
            cin >> a[i];
            mp[a[i]]++;
        }

        for(int i = 0; i < n; i++) {
            cin >> b[i];
            mp[b[i]]++;
        }

        for(int i = 0; i < n; i++) {
            cin >> c[i];
            mp[c[i]]++;
        }

        int x = 0, y = 0, z = 0;

        for(int i = 0; i < n; i++) {
            if(mp[a[i]] == 1) x += 3;
            else if(mp[a[i]] == 2) x += 1;

            if(mp[b[i]] == 1) y += 3;
            else if(mp[b[i]] == 2) y += 1;

            if(mp[c[i]] == 1) z += 3;
            else if(mp[c[i]] == 2) z += 1;
        }

        cout << x << " " << y << " " << z << endl;
    }

    return 0;
}
