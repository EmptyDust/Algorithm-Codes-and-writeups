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
    int k;
    std::cin >> k;
    std::vector<a2> clue(k);
    for (auto &[x, y] : clue)
        std::cin >> x >> y;
    auto cal = [&](int x, int y) {
        int res = 0;
        int _x = x;
        for (int i = 0; i < 4; ++i) {
            if ((x % 10) == (y % 10))
                res++;
            x /= 10;
            y /= 10;
        }
        return res;
    };
    for (int i = 0; i < 10000; ++i) {
        bool f = 1;
        for (auto [x, y] : clue) {
            if (cal(i, x) != y) {
                f = false;
                break;
            }
        }
        if (f) {
            std::cout << std::setw(4) << std::setfill('0') << i;
            return;
        }
    }
    std::cout << -1;
}

signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0), std::cout.tie(0);
    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}