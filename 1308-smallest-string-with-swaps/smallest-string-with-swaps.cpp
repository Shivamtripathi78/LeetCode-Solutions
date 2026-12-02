class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int a, int b) {
        parent[find(a)] = find(b);
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        for (auto &p : pairs)
            unite(p[0], p[1]);

        unordered_map<int, vector<char>> groups;

        for (int i = 0; i < n; i++)
            groups[find(i)].push_back(s[i]);

        for (auto &g : groups)
            sort(g.second.begin(), g.second.end(), greater<char>());

        for (int i = 0; i < n; i++) {
            auto &chars = groups[find(i)];
            s[i] = chars.back();
            chars.pop_back();
        }

        return s;
    }
};