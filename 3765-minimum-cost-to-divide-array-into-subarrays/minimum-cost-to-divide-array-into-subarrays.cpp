class Solution {
    using ll = long long;

    struct Line {
        ll m, b;

        ll eval(ll x) const {
            return m * x + b;
        }
    };

    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m) >=
               (__int128)(c.b - b.b) * (a.m - b.m);
    }

public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {

        int n = nums.size();
        const ll INF = LLONG_MAX / 4;

        vector<ll> prefNum(n + 1, 0);
        vector<ll> prefCost(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefNum[i + 1] = prefNum[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        vector<ll> prev(n + 1, INF);
        vector<ll> curr(n + 1, INF);

        prev[0] = 0;

        ll ans = INF;

        for (int parts = 1; parts <= n; parts++) {

            deque<Line> hull;
            fill(curr.begin(), curr.end(), INF);

            for (int j = parts; j <= n; j++) {

                int p = j - 1;

                if (prev[p] != INF) {

                    Line line = {-prefCost[p], prev[p]};

                    while (hull.size() >= 2 &&
                           bad(hull[hull.size() - 2],
                               hull.back(), line)) {
                        hull.pop_back();
                    }

                    hull.push_back(line);
                }

                ll x = prefNum[j] + 1LL * k * parts;

                while (hull.size() >= 2 &&
                       hull[1].eval(x) <= hull[0].eval(x)) {
                    hull.pop_front();
                }

                curr[j] = x * prefCost[j] + hull.front().eval(x);
            }

            ans = min(ans, curr[n]);

            swap(prev, curr);
        }

        return ans;
    }
};