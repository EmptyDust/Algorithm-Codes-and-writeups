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

std::vector<int> cnts(MAXN);
std::vector<int> cntt(MAXN);

void solve() {
    i64 n, k;
    std::cin >> n >> k;
    if (n * 3 < k || k == n * 3 - 1) {
        std::cout << -1;
        return;
    }
    if (n > k) {
        std::cout << n - k;
        return;
    }
    if ((k - n) % 2 == 0) {
        std::cout << 0;
        return;
    }
    std::cout << 1;
}

signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0), std::cout.tie(0);
    int t = 1;
    std::cin >> t;
    while (t--) {
        solve();
        std::cout << '\n';
    }
    return 0;
}