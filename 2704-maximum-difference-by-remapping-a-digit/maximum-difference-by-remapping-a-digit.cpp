
class Solution {
public:
    int minMaxDifference(int num) {

        string s = to_string(num);

        string maxi = s;

        char digit = ' ';

        for (char c : maxi) {
            if (c != '9') {
                digit = c;
                break;
            }
        }

        if (digit != ' ') {
            for (char &c : maxi) {
                if (c == digit) {
                    c = '9';
                }
            }
        }

        string mini = s;
        digit = mini[0];

        for (char &c : mini) {
            if (c == digit) {
                c = '0';
            }
        }

        return stoi(maxi) - stoi(mini);
    }
};
