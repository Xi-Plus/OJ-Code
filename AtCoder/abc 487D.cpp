// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

struct Ans {
	int cnt, a = 0, b = 0, c = 0, d = 0;
};
using SS = set<pair<int, int>>;
Ans solve(SS s1, SS s2) {
	SS s3;
	int t1 = 1e9, l1 = 1e9, b1 = 0, r1 = 0;
	if (s2.size() == 0) {
		return {0};
	}
	for (auto [r, c] : s1) {
		if (r < t1) {
			t1 = r;
			l1 = c;
		} else if (r == t1) {
			l1 = min(l1, c);
		}
		if (r > b1) {
			b1 = r;
			r1 = c;
		} else if (r == b1) {
			r1 = max(r1, c);
		}
	}
	cerr << "top-left " << t1 << " " << l1 << endl;
	cerr << "bottom-right " << b1 << " " << r1 << endl;
	int t2 = 1e9, l2 = 1e9;
	for (auto [r, c] : s2) {
		if (r < t2) {
			t2 = r;
			l2 = c;
		} else if (r == t2) {
			l2 = min(l2, c);
		}
	}
	cerr << "top-left " << t2 << " " << l2 << endl;
	for (auto [r, c] : s1) {
		auto it = s2.find({r - t1 + t2, c - l1 + l2});
		if (it != s2.end()) {
			s3.insert(*it);
			s2.erase(it);
		} else {
			cerr << "not match " << r - t1 + t2 << " " << c - l1 + l2 << endl;
			return {-1};
		}
	}
	if (s2.size() == 0) {
		return {1, t2 - t1, l2 - l1};
	}
	cerr << "s2" << endl;
	// for (auto [r, c] : s2) {
	// 	cerr << "(" << r << ", " << c << ") ";
	// }
	cerr << endl;
	cerr << "s3" << endl;
	int b2 = 0, r2 = 0;
	for (auto [r, c] : s2) {
		// cerr << "(" << r << ", " << c << ") ";
		if (r > b2) {
			b2 = r;
			r2 = c;
		} else if (r == b2) {
			r2 = max(r2, c);
		}
	}
	cerr << endl;
	cerr << "bottom-right " << b2 << " " << r2 << endl;
	for (auto [r, c] : s1) {
		auto it1 = s2.find({r - b1 + b2, c - r1 + r2});
		if (it1 != s2.end()) {
			s2.erase(it1);
		} else {
			auto it2 = s3.find({r - b1 + b2, c - r1 + r2});
			if (it2 != s3.end()) {
				// pass
			} else {
				cerr << "not found " << r - b1 + b2 << " " << c - r1 + r2 << endl;
				return {-1};
			}
		}
	}
	if (s2.size() > 0) {
		cerr << "not clear" << endl;
		for (auto [r, c] : s2) {
			cerr << "(" << r << ", " << c << ") ";
		}
		cerr << endl;
		return {-1};
	}
	return {2, t2 - t1, l2 - l1, b2 - b1, r2 - r1};
}

void input() {
	int n, m;
	cin >> n >> m;
	int r, c;
	set<pair<int, int>> s1, s2;
	for (int i = 0; i < n; i++) {
		cin >> r >> c;
		s1.insert({r, c});
	}
	for (int i = 0; i < m; i++) {
		cin >> r >> c;
		s2.insert({r, c});
	}
	auto ans = solve(s1, s2);
	cout << ans.cnt << endl;
	if (ans.cnt == -1) {
		return;
	}
	cout << ans.a << " " << ans.b << endl;
	if (ans.cnt == 2) {
		cout << ans.c << " " << ans.d << endl;
	}
}

mt19937 rnd(time(NULL));
void force() {
	int n = rnd() % 10 + 5;
	SS s1, s2;
	int kr1 = rnd() % 10 + 5;
	int kc1 = rnd() % 10 + 5;
	int kr2 = rnd() % 10 + 5;
	int kc2 = rnd() % 10 + 5;
	int r, c;
	while (s1.size() < n) {
		r = rnd() % 20 + 3;
		c = rnd() % 20 + 3;
		s1.insert({r, c});
	}
	cout << "k " << kr1 << " " << kc1 << " " << kr2 << " " << kc2 << endl;
	for (auto [r, c] : s1) {
		s2.insert({r + kr1,
				   c + kc1});
		s2.insert({r + kr2,
				   c + kc2});
	}
	auto ans = solve(s1, s2);
	cout << "== test ==" << endl;
	cout << s1.size() << " " << s2.size() << endl;
	for (auto [r, c] : s1) {
		cout << r << " " << c << endl;
	}
	for (auto [r, c] : s2) {
		cout << r << " " << c << endl;
	}
	if (ans.cnt == -1) {
		cout << "my ans " << ans.cnt << endl;
		exit(0);
	}
}

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	input();
	// while (1) {
	// 	force();
	// }
}
