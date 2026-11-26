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
    std::vector<u64> a(n);
    for (auto &x : a)
        std::cin >> x;
    std::vector<u64> ans(20);
    for (int i = 0; i < 20; ++i)
        ans[i] = i;
    for (auto x : a) {
        u64 res = 0;
        for (int s = 0; s < 20; ++s) {
            ans[s] += res + std::__lg(x) + std::popcount(x) - s;
            if (x >> s & 1) {
                res |= 1ll << s;
                x += 1ll << s;
            }
        }
        // for (int i = 0; i < 4; ++i)
        //     std::cout << ans[i] << ' ';
        // std::cout << '\n';
    }
    std::cout << ranges::min(ans) << '\n';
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