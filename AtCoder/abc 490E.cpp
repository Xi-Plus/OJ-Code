// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int n, k;
	cin >> n >> k;
	queue<pair<int, long long>> q;
	long long a, sum = 0, ans = 0;
	for (int i = 1; i <= n; i++) {
		cin >> a;
		while (!q.empty() && q.front().first <= i - k) {
			sum -= q.front().second;
			q.pop();
		}

		while (sum > a) {
			long long remove = min(sum - a, q.front().second);
			q.front().second -= remove;
			sum -= remove;
			if (q.front().second == 0) {
				q.pop();
			}
		}
		if (a > sum) {
			ans += a - sum;
			q.push({i, a - sum});
			sum = a;
		}
	}
	cout << ans << endl;
}
