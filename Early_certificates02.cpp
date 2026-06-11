#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        string a, b;
        cin >> a >> b;

        string ans = "";
        int len = min(n, m);
        for (int i = 0; i < len; i++) {
            if (a[i] == b[i]) 
                ans = ans + a[i];
                else
                    break;
            
        }
        cout << ans<<endl;;
    }
    return 0;

}