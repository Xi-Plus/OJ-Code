// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	string s, t, u;
	cin >> s >> t >> u;
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++) {
			string temp = "";
			temp += s[i];
			temp += t[j];
			if (temp == u) {
				cout << "Yes" << endl;
				return 0;
			}
		}
	}
	cout << "No" << endl;
}
