// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int a[505][505];
int dp[505][505];

struct Node {
	int r, c, n;
};
int dr[] = {1, -1, 0, 0};
int dc[] = {0, 0, 1, -1};

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cin >> a[i][j];
		}
	}
	for (int i = 0; i <= n + 1; i++) {
		a[i][0] = -1;
		a[i][n + 1] = -1;
		a[0][i] = -1;
		a[n + 1][i] = -1;
	}
	queue<Node> q;
	q.push({1, 1, 1});
	while (!q.empty()) {
		auto cur = q.front();
		q.pop();
		if (dp[cur.r][cur.c] != 0) {
			continue;
		}
		dp[cur.r][cur.c] = cur.n;
		for (int i = 0; i < 4; i++) {
			int nr = cur.r + dr[i];
			int nc = cur.c + dc[i];
			if (dp[nr][nc] == 0 && a[nr][nc] != -1) {
				if ((nr + nc) & 1) {
					if (a[nr][nc] < a[cur.r][cur.c]) {
						q.push({nr, nc, cur.n + 1});
					}
				} else {
					if (a[nr][nc] > a[cur.r][cur.c]) {
						q.push({nr, nc, cur.n + 1});
					}
				}
			}
		}
	}
	cout << (dp[n][n] != 0 ? dp[n][n] : -1) << endl;
}
