class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0, left = 0;
        
        for (int x : nums)
            total += x;

        int ans = 0;
        long long minDiff = LLONG_MAX;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            left += nums[i];

            long long right = total - left;

            long long leftAvg = left / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : right / (n - i - 1);

            long long diff = abs(leftAvg - rightAvg);

            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};