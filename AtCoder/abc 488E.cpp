// By xiplus
#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

const int N = 100005;
long long y[N];
long long tmp;
long long a[N], t[N];
long long n, k;
void merge_sort(int l, int r) {
	int mid = (l + r) >> 1;
	if (l == r)
		return;
	merge_sort(l, mid);
	merge_sort(mid + 1, r);
	int i = l, j = mid + 1, k = l;
	while (i <= mid && j <= r) {
		if (a[i] < a[j]) {
			tmp += (r - j + 1);
			t[k++] = a[i++];
		} else {
			t[k++] = a[j++];
		}
	}
	while (i <= mid)
		t[k++] = a[i++];
	while (j <= r)
		t[k++] = a[j++];
	for (int p = l; p <= r; p++)
		a[p] = t[p];
}
long long check(long long k) {
	for (int i = 0; i <= n; i++) {
		a[i + 1] = k * i - y[i];
	}
	tmp = 0;
	merge_sort(1, n + 1);
	return tmp;
}

int main() {
	// ios::sync_with_stdio(false); cin.tie(0);
	cin >> n >> k;
	for (int i = 1; i <= n; i++) {
		cin >> y[i];
		y[i] += y[i - 1];
	}
	long long l = 0, r = 1e9, ans = l;
	while (l <= r) {
		long long mid = (l + r) / 2;
		long long t = check(mid);
		if (t < k) {
			ans = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	cout << ans << endl;
}
