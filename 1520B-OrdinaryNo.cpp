
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t, n;
    cin >> t;

    while (t--) {
        cin >> n;

        int k = 0;
        int temp = n;

        // Count digits
        while (temp != 0) {
            temp /= 10;
            k++;
        }

        // Construct repunit: 1, 11, 111...
        int repunit = 0;

        for (int i = 0; i < k; i++) {
            repunit = repunit * 10 + 1;
        }

        // Extract first digit
        int firstDigit = n / (int)pow(10, k - 1);

        // Construct candidate ordinary number
        int candidate = firstDigit * repunit;

        // Calculate answer
        int ans = 9 * (k - 1) + firstDigit;

        if (candidate > n) {
            ans--;
        }

        cout << ans << '\n';
    }

    return 0;
}
