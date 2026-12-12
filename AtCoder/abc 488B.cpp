// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	string s;
	cin >> s;
	set<char> ss;
	for (char c : s) {
		ss.insert(c);
	}
	for (auto c : ss) {
		cout << c;
	}
	cout << endl;
}
