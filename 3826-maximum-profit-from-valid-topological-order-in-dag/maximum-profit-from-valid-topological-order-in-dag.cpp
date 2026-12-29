class Solution {
public:
    int memo[1 << 22];

    int solve(int mask, int n, vector<int>& pre,
              vector<int>& score) {

        if (mask == (1 << n) - 1) return 0;

        if (memo[mask] != -1) return memo[mask];

        int pos = __builtin_popcount((unsigned)mask) + 1;
        int best = 0;

        for (int i = 0; i < n; i++) {

            if (mask & (1 << i)) continue;

            // Check prerequisites
            if ((mask & pre[i]) != pre[i]) continue;

            best = max(best,
                score[i] * pos +
                solve(mask | (1 << i), n, pre, score));
        }

        return memo[mask] = best;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {

        vector<int> pre(n, 0);

        for (auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];

            pre[v] |= (1 << u);
        }

        memset(memo, -1, sizeof(memo));

        return solve(0, n, pre, score);
    }
};