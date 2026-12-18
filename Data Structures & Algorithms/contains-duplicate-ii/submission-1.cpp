class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> s;

        for (int i=0;i<nums.size();i++){
            if (s.contains(nums[i])){
                if (abs(i-s.at(nums[i]))<= k){
                    return 1;
                }
            }
            s[nums[i]] = i;
        }
        return 0;
    }
};