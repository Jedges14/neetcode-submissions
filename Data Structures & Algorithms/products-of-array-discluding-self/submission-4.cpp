class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> p(nums.size(),1);

        int pre = 1;

        for (int i=0;i<nums.size();i++){
            p[i] = pre;
            pre *= nums[i];
        }

        int post = 1;
        for (int i=nums.size()-1;i>=0;i--){
            p[i] *= post;
            post *= nums[i];
        }

        return p;
    }
};
