class Solution {
public:
    int minDeletion(string s, int k) {

        int freq[26] = {0};

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        vector<int> counts;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                counts.push_back(freq[i]);
            }
        }

        sort(counts.begin(), counts.end());

        int deletions = 0;
        int remove = max(0, (int)counts.size() - k);

        for (int i = 0; i < remove; i++) {
            deletions += counts[i];
        }

        return deletions;
    }
};