// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	double a, b;
	cin >> a >> b;
	int ans = 0;
	if (b >= a * 2) {
		cout << -1 << endl;
	} else {
		double temp = 0;
		while (temp < b) {
			temp += a;
			a /= 2;
			ans++;
		}
		cout << ans << endl;
	}
}
