class Solution {
public:
    char findTheDifference(string s, string t) {
        vector<int> freq(26);
        for(int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;

        }
        int idx = 0;
        freq[t[t.size() - 1] -'a']--;
        for(int i = 0; i < 26; i++) {
            if (freq[i] == -1) {
                idx = i;
                break;
            }
        }

        return char('a'+idx);
    }
};