// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int n;
	cin >> n;
	vector<int> a(n + 1), b(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < 20; i++) {
		for (int j = 1; j <= n; j++) {
			b[j] = a[a[j]];
		}
		swap(a, b);
	}
	set<int> s;
	for (int i = 1; i <= n; i++) {
		s.insert(a[i]);
	}
	cout << s.size() << endl;
}
