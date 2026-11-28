class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<long long> cnt(n + 1, 0), mult(n + 1, 0);
        for (auto& it : items) cnt[it[0]]++;
        for (int f = 1; f <= n; f++)
            for (int k = f; k <= n; k += f)
                mult[f] += cnt[k];

        long long m = LLONG_MAX;
        vector<pair<long long, long long>> doubles; // (price, how many doubles)
        for (auto& it : items) {
            long long p = it[1];
            m = min(m, p);
            long long d = mult[it[0]] - 1;
            if (d > 0) doubles.push_back({p, d});
        }
        sort(doubles.begin(), doubles.end());

        long long R = budget, ans = 0;
        for (auto& [p, c] : doubles) {
            if (p >= 2 * m) break;          // two singles are at least as good
            long long t = min(c, R / p);
            ans += 2 * t;
            R -= t * p;
            if (t < c) break;               // can't afford more; later ones cost more
        }
        ans += R / m;                       // fill the rest with the cheapest item
        return (int)ans;
    }
};