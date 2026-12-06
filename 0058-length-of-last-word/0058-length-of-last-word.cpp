class Solution {
public:
    int lengthOfLastWord(string s) {
        int p1, p2 = s.size()-1;
        

        while (p2 > 0) {
            if(s[p2] == ' ') p2--;
            else break;
        }
        p1 = p2;
        for(int i = p1; i >= 0; i--) {
            if(s[i] == ' ') break;
            p1--;
        }
        return p2-p1;
    }
};