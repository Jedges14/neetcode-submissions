class Solution {
public:
    int longestPalindrome(string s) {
        unordered_set<int> c;
        int res = 0;

        for (int i:s){
            if (c.contains(i)){
                c.erase(i);
                res+=2;
            }
            else{c.insert(i);}
        }
        return c.empty()? res: res+1;
    }
};