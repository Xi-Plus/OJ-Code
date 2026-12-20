// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int n, m;
	cin >> n >> m;
	set<pair<int, int>> s;
	int a, b;
	while (m--) {
		cin >> a >> b;
		if (a > b) {
			swap(a, b);
		}
		s.insert({a, b});
	}
	cout << s.size() << endl;
}
