// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

const int MAXN = 800005;
int BIT[800005];
int lowbit(int x) {
	return x & (-x);
}
void update(int x) {
	while (x < MAXN) {
		BIT[x]++;
		x += lowbit(x);
	}
}
int query(int x) {
	int ans = 0;
	while (x) {
		ans += BIT[x];
		x -= lowbit(x);
	}
	return ans;
}

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int n, m;
	cin >> n >> m;
	vector<pair<int, int>> a(n), b(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i].first >> a[i].second;
		a[i].second += a[i].first - 1;
		if (a[i].second >= m) {
			b[i].first = a[i].second + 1 - m;
			b[i].second = a[i].first - 1;
		} else {
			b[i].first = a[i].second + 1;
			b[i].second = a[i].first - 1 + m;
		}
	}
	for (int i = 0; i < n; i++) {
		if (a[i].second > m) {
			a.push_back({1, a[i].second - m});
		}
	}
	sort(a.begin(), a.end());
	sort(b.begin(), b.end());
	int idx = 0;
	long long ans = 0;
	int sz = 0;
	for (int i = 0; i < n; i++) {
		while (idx < a.size() && a[idx].first <= b[i].first) {
			update(a[idx].second);
			idx++;
			sz++;
		}
		ans += sz - query(b[i].second - 1);
	}
	cout << ans / 2 << endl;
}
