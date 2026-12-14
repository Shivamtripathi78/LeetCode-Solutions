class Solution {
public:
    string getPermutation(int n, int k) {

        vector<int> nums;
        vector<int> fact(n + 1, 1);

        // Calculate factorials
        for (int i = 1; i <= n; i++) {
            fact[i] = fact[i - 1] * i;
            nums.push_back(i);
        }

        // Convert k into 0-based indexing
        k--;

        string ans = "";

        for (int i = n; i >= 1; i--) {

            int index = k / fact[i - 1];

            ans += to_string(nums[index]);

            nums.erase(nums.begin() + index);

            k %= fact[i - 1];
        }

        return ans;
    }
};