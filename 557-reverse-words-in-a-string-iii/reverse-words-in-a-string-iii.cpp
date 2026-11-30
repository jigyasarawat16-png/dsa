class Solution {
public:
    string reverseWords(string s) {
        int start = 0;

        for(int i = 0; i <= s.size(); i++) {

            if(i == s.size() || s[i] == ' ') {

                int j = i - 1;

                while(start < j) {
                    swap(s[start], s[j]);
                    start++;
                    j--;
                }

                start = i + 1;
            }
        }

        return s;
    }
};