#include <bits/stdc++.h>

#define ranges std::ranges
#define views std::views

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;
using u128 = unsigned __int128;

using a2 = std::array<int, 2>;
using a3 = std::array<i64, 3>;
using a4 = std::array<int, 4>;

const int N = 1e6;
const int MAXN = 1e6 + 10;
const i64 inf = 1e18;
// const int mod = 1e9 + 7;
const int mod = 998244353;

int dirx[4] = {-1, 0, 1, 0};
int diry[4] = {0, -1, 0, 1};

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::vector map(n, std::vector<i64>(m));
    auto vaild = [&](int x, int y) { return 0 <= x && x < n && 0 <= y && y < m; };
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            std::cin >> map[i][j];
    for (int x = 0; x < n; ++x) {
        for (int y = 0; y < m; ++y) {
            for (int dir = 0; dir < 2; ++dir) {
                int dx = x + dirx[dir];
                int dy = y + diry[dir];
                if (vaild(dx, dy) && map[x][y] >= 0 && map[dx][dy] >= 0 && !(map[x][y] == 0 && map[dx][dy] == 0)) {
                    std::cout << "Infinity\n";
                    return;
                }
            }
        }
    }
    std::priority_queue<a3> pq;
    std::vector ans(n, std::vector<i64>(m, -inf));
    ans[0][0] = map[0][0];
    pq.push({ans[0][0], 0, 0});
    while (pq.size()) {
        auto [dis, x, y] = pq.top();
        pq.pop();
        if (dis != ans[x][y])
            continue;
        for (int dir = 0; dir < 4; ++dir) {
            int dx = x + dirx[dir];
            int dy = y + diry[dir];
            if (vaild(dx, dy) && ans[x][y] + map[dx][dy] > ans[dx][dy]) {
                ans[dx][dy] = ans[x][y] + map[dx][dy];
                pq.push({ans[dx][dy], dx, dy});
            }
        }
    }
    std::cout << ans.back().back();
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