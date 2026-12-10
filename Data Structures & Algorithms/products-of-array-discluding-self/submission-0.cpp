class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans;
        int product = 1;
        int zero = 0;
        for(int i =0; i<nums.size(); i++){
            if(nums[i]!=0) product*=nums[i];
            else zero++;
        }
        for(int i =0; i<nums.size(); i++){
            if(zero>1) ans.push_back(0);
            else if(zero && nums[i]==0) ans.push_back(product);
            else if(zero && nums[i]!=0) ans.push_back(0);
            else {
                ans.push_back(product/nums[i]);
            }
        }
        return ans;
    }
};
