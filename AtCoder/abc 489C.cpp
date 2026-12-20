// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int n, q;
	cin >> n >> q;
	vector<int> a(n), b(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i] >> b[i];
	}
	sort(a.begin(), a.end());
	sort(b.begin(), b.end());
	int l, r, x, y;
	while (q--) {
		cin >> l >> r;
		x = lower_bound(b.begin(), b.end(), l + 1) - b.begin();
		y = n - (lower_bound(a.begin(), a.end(), r) - a.begin());
		cout << x + y << endl;
	}
}
