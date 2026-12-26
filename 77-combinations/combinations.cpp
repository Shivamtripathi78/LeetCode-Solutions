class Solution {
public:
    vector<vector<int>> combine(int n, int k) {

        vector<vector<int>> ans;
        vector<int> temp;

        function<void(int)> backtrack = [&](int start) {

            if (temp.size() == k) {
                ans.push_back(temp);
                return;
            }

            for (int i = start; i <= n - (k - temp.size()) + 1; i++) {

                temp.push_back(i);

                backtrack(i + 1);

                temp.pop_back();
            }
        };

        backtrack(1);

        return ans;
    }
};