// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int n, m, y;
int p[9];
bool vis[5005];
bool avail[9];
struct Edge {
	int v, c;
};
vector<Edge> G[5005];
int u, v, c;
int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	cin >> n >> m >> y;
	for (int i = 1; i <= 8; i++) {
		cin >> p[i];
	}
	for (int i = 0; i < m; i++) {
		cin >> u >> v >> c;
		G[u].push_back({v, c});
		G[v].push_back({u, c});
	}
	int ans = 1e9;
	for (int i = 1; i < (1 << 8); i++) {
		int price = 0;
		for (int j = 0; j < 8; j++) {
			avail[j + 1] = (1 << j) & i;
			if (avail[j + 1]) {
				price += p[j + 1];
			}
		}
		if (price > y) {
			continue;
		}
		queue<pair<int, int>> q;
		q.push({1, 0});
		memset(vis, 0, sizeof(vis));
		while (!q.empty()) {
			auto [cur, dis] = q.front();
			q.pop();
			if (cur == n) {
				ans = min(ans, dis);
				break;
			}
			if (vis[cur]) {
				continue;
			}
			vis[cur] = true;
			for (auto& next : G[cur]) {
				if (avail[next.c] && !vis[next.v]) {
					q.push({next.v, dis + 1});
				}
			}
		}
	}
	cout << (ans != 1e9 ? ans : -1) << endl;
}
