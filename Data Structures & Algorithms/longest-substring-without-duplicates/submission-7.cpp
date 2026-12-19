class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> c;
        int res=0;
        int r=0;
        int l=0;

        while (r<s.size()){
            while (c.contains(s[r])){
                c.erase(s[l]);
                l++;
            }
            c.insert(s[r]);
            res = max(res, r-l+1);
            r++;
        }
        return res;  
    }
};
