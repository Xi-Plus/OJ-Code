// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

const int N = 200005;
int nxt[N], group[N], cycle[N], num[N];
vector<int> back[N];
bool vis[N];
map<int, int> cnt;
void dfs(int cur, int n, int sz) {
	if (n == 0) {
		n = sz;
	}
	if (num[cur] == 0) {
		num[cur] = n;
		vis[cur] = true;
		// cerr << "mark " << cur << " " << n << endl;
		cnt[n]++;
	}
	for (auto next : back[cur]) {
		if (!num[next]) {
			dfs(next, n - 1, sz);
		}
	}
}
int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> nxt[i];
		back[nxt[i]].push_back(i);
	}
	long long ans = 0;
	for (int i = 1; i <= n; i++) {
		if (!vis[i]) {
			int cur = i;
			while (!vis[cur]) {
				vis[cur] = true;
				cur = nxt[cur];
			}
			if (num[cur]) {
				continue;
			}
			int start = cur;
			// cerr << i << " " << cur << endl;
			num[cur] = 1;
			// cerr << "mark " << cur << " " << 1 << endl;
			cnt.clear();
			cnt[1]++;
			int size = 1;
			while (num[nxt[cur]] == 0) {
				num[nxt[cur]] = num[cur] + 1;
				// cerr << "mark " << nxt[cur] << " " << num[nxt[cur]] << endl;
				cnt[num[nxt[cur]]]++;
				cur = nxt[cur];
				size++;
			}
			// cerr << "size " << size << endl;
			cur = start;
			do {
				dfs(cur, num[cur], size);
				cur = nxt[cur];
			} while (cur != start);
			for (auto [k, v] : cnt) {
				// cerr << "cnt " << k << " " << v << endl;
				ans += (long long)v * (v - 1) / 2;
			}
		}
	}
	cout << ans << endl;
}
