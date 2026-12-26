// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int n;
	cin >> n;
	vector<int> a(n), b(n);
	for (auto& v : a) {
		cin >> v;
	}
	for (auto& v : b) {
		cin >> v;
	}
	int ans = 0;
	for (int i = 0; i < n; i++) {
		int tmp = 0;
		for (int j = 0; j < n; j++) {
			if (a[j] == b[(i + j) % n]) {
				tmp++;
			}
		}
		ans = max(ans, tmp);
	}
	cout << ans << endl;
}
