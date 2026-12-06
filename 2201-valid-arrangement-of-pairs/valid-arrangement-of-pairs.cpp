class Solution {
public:
    unordered_map<int, vector<int>> graph;
    vector<int> path;

    void dfs(int node) {
        while (!graph[node].empty()) {
            int next = graph[node].back();
            graph[node].pop_back();

            dfs(next);
        }

        path.push_back(node);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> in, out;

        for (auto &p : pairs) {
            graph[p[0]].push_back(p[1]);
            out[p[0]]++;
            in[p[1]]++;
        }

        int start = pairs[0][0];

        for (auto &[node, degree] : out) {
            if (degree == in[node] + 1) {
                start = node;
                break;
            }
        }

        dfs(start);
        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for (int i = 1; i < path.size(); i++) {
            ans.push_back({path[i - 1], path[i]});
        }

        return ans;
    }
};