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
    std::string s;
    std::cin >> s;
    char ch = s[0];
    int ans = 0;
    if (ch <= 'c') {
        ans = 2;
    } else if (ch <= 'f') {
        ans = 3;
    } else if (ch <= 'i') {
        ans = 4;
    } else if (ch <= 'l') {
        ans = 5;
    } else if (ch <= 'o') {
        ans = 6;
    } else if (ch <= 's') {
        ans = 7;
    } else if (ch <= 'v') {
        ans = 8;
    } else {
        ans = 9;
    }
    std::cout << ans;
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