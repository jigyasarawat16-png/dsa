
class Solution {
public:
    int maxRepeating(string sequence, string word) {
        int c = 0;
        string temp = word;

        while (sequence.find(temp) != string::npos) {
            c++;
            temp += word;
        }

        return c;
    }
};
