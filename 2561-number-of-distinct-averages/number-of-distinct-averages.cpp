
class Solution {
public:
    int distinctAverages(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        int st = 0;
        int end = nums.size() - 1;

        set<double> s;

        while(st < end) {

            double j = (nums[st] + nums[end]) / 2.0;

            s.insert(j);

            st++;
            end--;
        }

        return s.size();
    }
};
