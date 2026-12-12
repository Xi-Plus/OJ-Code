// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int n;
	cin >> n;
	string s;
	cin >> s;
	int cnt = 0;
	for (int i = 0; i < n; i++) {
		cnt += (s[i] == '1');
	}
	cerr << cnt << endl;
	int cur = 0;
	for (int i = 0; i < cnt; i++) {
		cur += (s[i] == '1');
	}
	int ans = cnt - cur;
	for (int i = cnt; i < n; i++) {
		cur += (s[i] == '1');
		cur -= (s[i - cnt] == '1');
		ans = min(ans, cnt - cur);
	}
	cout << ans << endl;
}
