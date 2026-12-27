
class Solution {
public:
    int maxSum(vector<int>& nums) {
        set<int> s;
        int ans = INT_MIN;

        for(int x : nums) {
            s.insert(x);
            ans = max(ans, x);
        }

        int sum = 0;

        for(int x : s) {
            if(x > 0) {
                sum += x;
            }
        }

        return sum > 0 ? sum : ans;
    }
};
