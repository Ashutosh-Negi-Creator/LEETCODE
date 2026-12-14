class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans = -1 , n = s.size();
        for(int i=0;i<s.size();i++){
            if(s[i] == s[n-i-1]) return i;
        }
        return ans;
    }
};