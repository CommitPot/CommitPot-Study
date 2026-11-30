#include <queue>
#include <vector>
#include <iostream>

typedef long long ll;

using namespace std;

int main() {
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int n, m;
    ll a[100001];
    vector<pair<int, int> > l[100001];
    priority_queue<pair<ll, int>, vector<pair<ll, int> >, greater<> > q;
    cin >> n >> m;
    for (int i = 0; i < n; i++) cin >> a[i];
    a[n - 1] = 0;
    for (int i = 0, b, c, d; i < m; i++) {
        cin >> b >> c >> d;
        if (a[b] || a[c]) continue;
        l[b].emplace_back(c, d);
        l[c].emplace_back(b, d);
    }
    for (int i = 1; i < n; i++) a[i] = 1e15;
    q.emplace(0, 0);
    while (!q.empty()) {
        auto [w, v] = q.top();
        q.pop();

        if (w > a[v]) continue;

        for (auto [u, w1]: l[v]) {
            if (w + w1 < a[u]) {
                a[u] = w + w1;
                q.emplace(w + w1, u);
            }
        }
    }
    cout << (a[n - 1] == 1e15 ? -1 : a[n - 1]);
}
