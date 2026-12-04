class Solution {
public:
    int firstMatchingIndex(string s) {
        int so = 10000;
        int n = s.size();

        for(int i = 0; i < n; i++) {
            if(s[i] == s[n-i-1]) {
                so = min(so, i);
            }
        }

        return so == 10000 ? -1 : so;
    }
};