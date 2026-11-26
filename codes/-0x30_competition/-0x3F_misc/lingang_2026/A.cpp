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
    std::string s;
    std::cin >> s;
    std::vector cnt(std::vector(26, std::vector(26, std::vector<int>(26))));
    for (int i = 0; i < n - 2; ++i) {
        int x = s[i] - 'a';
        int y = s[i + 1] - 'a';
        int z = s[i + 2] - 'a';
        cnt[x][y][z]++;
    }
    int max = 0;
    for (int i = 0; i < 26; ++i)
        for (int j = 0; j < 26; ++j)
            for (int k = 0; k < 26; ++k)
                if (i != j && j != k && i != k)
                    max = std::max(max, cnt[i][j][k]);
    std::cout << max;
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