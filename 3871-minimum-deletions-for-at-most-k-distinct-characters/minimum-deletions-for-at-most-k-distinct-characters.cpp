
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        // Count frequency of each character
        for(char ch : s) {
            freq[ch - 'a']++;
        }

        // Store non-zero frequencies
        vector<int> v;

        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        // If distinct characters <= k
        if(v.size() <= k) {
            return 0;
        }

        // Sort frequencies
        sort(v.begin(), v.end());

        int deletions = 0;
        int remove = v.size() - k;

        // Delete least frequent characters
        for(int i = 0; i < remove; i++) {
            deletions += v[i];
        }

        return deletions;
    }
};
