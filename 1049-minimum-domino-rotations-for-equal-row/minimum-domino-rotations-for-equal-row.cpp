
class Solution {
public:

    int check(vector<int>& tops, vector<int>& bottoms, int target) {
        int rotateTop = 0;
        int rotateBottom = 0;

        for(int i = 0; i < tops.size(); i++) {

            if(tops[i] != target && bottoms[i] != target)
                return -1;

            if(tops[i] != target)
                rotateTop++;

            if(bottoms[i] != target)
                rotateBottom++;
        }

        return min(rotateTop, rotateBottom);
    }

    int minDominoRotations(vector<int>& tops, vector<int>& bottoms) {

        int ans = check(tops, bottoms, tops[0]);

        if(ans != -1)
            return ans;

        return check(tops, bottoms, bottoms[0]);
    }
};
