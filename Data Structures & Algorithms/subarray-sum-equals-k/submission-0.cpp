class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int res = 0;

        unordered_map<int, int> d;
        d[0]=1;
        int curr = 0;

        for (int i: nums){
            curr+=i;

            int diff = curr-k;

            if(d.contains(diff)){
                res+=d.at(diff);
            }
            d[curr] += 1;
        }

        return res;
    }
};