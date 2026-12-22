class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> count(26,0);
        for(char c : s) 
           count[c- 'a']++;

           sort(count.begin(), count.end());
           int deletion =0;
           for(int i = 0;i < 26-k;i++) {
            deletion += count[i];
           }
           return deletion;
    }
};