class Solution {
public:
    string toHex(int num) {
        if (num == 0) return "0";

        string ans = "";
        string hex = "0123456789abcdef";

        for (int i = 0; i < 8 && num != 0; i++) {
            int digit = num & 15;
            ans = hex[digit] + ans;
            num = (unsigned int)num >> 4;
        }

        return ans;
    }
};