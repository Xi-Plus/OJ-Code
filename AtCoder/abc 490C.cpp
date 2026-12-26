// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int n;
	cin >> n;
	string s, t;
	cin >> s >> t;
	int dp[n + 1][2] = {};
	for (int i = 1; i <= n; i++) {
		if (s[i - 1] == '#') {
			dp[i][0] = max(dp[i - 1][0], dp[i - 1][1]);
		} else {
			dp[i][0] = max(dp[i - 1][0], dp[i - 1][1] + 1);
		}
		if (t[i - 1] == '#') {
			dp[i][1] = max(dp[i - 1][0], dp[i - 1][1]);
		} else {
			dp[i][1] = max(dp[i - 1][0] + 1, dp[i - 1][1]);
		}
	}
	cout << max(dp[n][0], dp[n][1]) << endl;
}
