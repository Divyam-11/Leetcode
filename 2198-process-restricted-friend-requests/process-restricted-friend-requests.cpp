
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        vector<int> sz(n, 1);

        vector<bitset<1000>> members(n);
        vector<bitset<1000>> enemy_mask(n);

        for (int i = 0; i < n; ++i) {
            members[i].set(i);
        }

        for (const auto& r : restrictions) {
            enemy_mask[r[0]].set(r[1]);
            enemy_mask[r[1]].set(r[0]);
        }

        auto find = [&](int x) {
            while (x != parent[x]) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };

        int m = requests.size();
        vector<bool> ans(m);

        for (int i = 0; i < m; ++i) {
            int u = find(requests[i][0]);
            int v = find(requests[i][1]);

            if (u == v) {
                ans[i] = true;
                continue;
            }

            if ((members[u] & enemy_mask[v]).any()) {
                ans[i] = false;
            } else {
                ans[i] = true;
                if (sz[u] < sz[v]) swap(u, v);
                parent[v] = u;
                sz[u] += sz[v];
                members[u] |= members[v];
                enemy_mask[u] |= enemy_mask[v];
            }
        }

        return ans;
    }
};