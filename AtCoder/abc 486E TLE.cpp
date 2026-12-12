// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

struct Path {
	int idx;
	long long weight;
	long long maxAns = 0;
	bool operator<(const Path& other) const {
		return weight > other.weight;
	}
};

struct Node {
	int idx;
	long long ans, prevC;
	Path* pathp;
	bool operator<(const Node& other) const {
		return ans < other.ans;
	}
};

void sol() {
	int n, m;
	cin >> n >> m;
	int u, v;
	long long c;
	priority_queue<Node> q;
	vector<vector<Path>> G(n + 1);
	for (int i = 0; i < m; i++) {
		cin >> u >> v >> c;
		G[u].push_back({v, c, 0});
		G[v].push_back({u, c, 0});
	}

	for (int i = 1; i <= n; i++) {
		sort(G[i].begin(), G[i].end());
		for (auto& next : G[i]) {
			// cerr << &next << " " << i << " " << next.idx << " " << next.weight << endl;
			q.push({next.idx, next.weight, next.weight, &next});
		}
	}

	// cerr << "start" << endl;
	long long ans = 0, tempW;
	while (!q.empty()) {
		auto cur = q.top();
		q.pop();
		if (cur.ans <= cur.pathp->maxAns) {
			// cerr << "ignore " << cur.idx << " " << cur.ans << " " << cur.prevC << " " << cur.pathp << " " << cur.pathp->maxAns << endl;
			continue;
		}
		// cerr << "walk " << cur.idx << " " << cur.ans << " " << cur.prevC << " " << cur.pathp << endl;
		cur.pathp->maxAns = cur.ans;
		ans = max(ans, cur.ans);
		for (auto& next : G[cur.idx]) {
			if (next.weight <= cur.prevC) {
				break;
			}
			// tempW = cur.ans + next.weight;
			// if (tempW > next.maxAns) {
				// cerr << "push " << tempW << endl;
				q.push({next.idx, cur.ans + next.weight, next.weight, &next});
			// }
		}
	}
	// cerr << "end" << endl;
	cout << ans << endl;
}

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int t;
	cin >> t;
	while (t--) {
		sol();
	}
}
