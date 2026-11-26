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
    std::vector<int> cnt(26);
    for (auto ch : s)
        cnt[ch - 'a']++;
    int pre = -1;
    std::string ans;
    for (int i = 0; i < s.length(); ++i) {
        int now = -1, max = 0;
        for (int j = 0; j < 26; ++j) {
            if (max < cnt[j] && j != pre) {
                max = cnt[j];
                now = j;
            }
        }
        if (now == -1) {
            std::cout << "No\n";
            return;
        }
        ans += (char)(now + 'a');
        cnt[now]--;
        pre = now;
    }
    std::cout << "Yes\n";
    std::cout << ans << '\n';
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