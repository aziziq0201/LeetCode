class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int count = 0;
        vector<int> upper(26);
        vector<int> lower(26);
        for(int i = 0; i < jewels.size(); i++) {
            if(isupper(jewels[i])) {
                upper[jewels[i] - 'A']++;
            }
            else {
                lower[jewels[i] - 'a']++;
            }
        }

        for(int i = 0; i < stones.size(); i++) {
            if(isupper(stones[i])) {
                if(upper[stones[i] - 'A']) {
                    count++;
                }
            }
            else {
                if(lower[stones[i] - 'a']) {
                    count++;
                }
            }
        }
        return count;
    }
};