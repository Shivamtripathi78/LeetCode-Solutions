class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Mark positions illuminated by existing bulbs
        for (int i = 0; i < n; i++) {

            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        int active = 0;
        int count = 0;
        int ans = 0;

        // Count consecutive unilluminated positions
        for (int i = 0; i < n; i++) {

            active += diff[i];

            if (active == 0) {
                count++;
            }
            else {
                ans += (count + 2) / 3;
                count = 0;
            }
        }

        ans += (count + 2) / 3;

        return ans;
    }
};