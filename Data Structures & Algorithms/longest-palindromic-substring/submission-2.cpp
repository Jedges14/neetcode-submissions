class Solution {
public:
    int isPal(const string& s, int l, int r){
        while(l>=0 && r<s.size() && s[l] == s[r]){
            l--;
            r++;
        }
        return r-l-1;
    }

    string longestPalindrome(string s) {
        int start = 0;
        int best = 0;
        for (int i=0;i<s.size();i++){
            int len = max (isPal(s,i,i), isPal(s, i, i+1));
            if (len>best){
                best = len;
                start = i-(len-1)/2;
            }
        }
        return s.substr(start, best);
    }
};
