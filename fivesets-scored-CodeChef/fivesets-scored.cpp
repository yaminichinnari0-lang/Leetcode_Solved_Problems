#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int N, S;
    cin >> N >> S;

    int extra = S - 3 * N;

    int ans = max(0, extra - N);

    cout << ans << endl;

    return 0;

}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna