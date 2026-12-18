class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> c;

        for (int i=0;i<nums.size();i++){
            int comp = target - nums[i];

            if (c.contains(comp)){return {c.at(comp), i};}

            c[nums[i]] = i;
        }
        return {};
    }
};
