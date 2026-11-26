#include <bits/stdc++.h>

#define ranges std::ranges
#define views std::views

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;
using u128 = unsigned __int128;

using a2 = std::array<int, 2>;
using a3 = std::array<int, 3>;
using a4 = std::array<int, 4>;

const int N = 1e6;
const int MAXN = 1e6 + 10;
const int inf = 1e9;
// const int mod = 1e9 + 7;
const int mod = 998244353;

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n);
    for (auto &x : a)
        std::cin >> x;
    std::map<int, a2> ans;
    for (auto x : a) {
        if (x == 1) {
            ans[1][1]++;
            ans[2][1]++;
            ans[2][0]++;
            continue;
        }
        int cnt = 0;
        do {
            ans[x][0] += cnt;
            ans[x][1]++;
            if (x & 1)
                x++;
            else
                x >>= 1;
            cnt++;
        } while (x != 1);
        ans[x][0] += cnt;
        ans[x][1]++;
    }
    int res = inf;
    for (auto &[x, a] : ans) {
        if (ans[x][1] == n) {
            res = std::min(res, a[0]);
        }
        // std::cout << x << " " << count[x] << "\n";
    }
    std::cout << res << '\n';
}

signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0), std::cout.tie(0);
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}