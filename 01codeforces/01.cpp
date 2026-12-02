#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    while (n--) {
        long long x[3];
        cin >> x[0] >> x[1] >> x[2];
        sort(x, x + 3);

        if (x[1] == x[0] + 1 && x[2] == x[1] + 1) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}