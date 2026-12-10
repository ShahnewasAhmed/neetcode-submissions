class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int need;
        map<int, int>mp;
        vector<int> ans;
        for(int i = 0; i<nums.size(); i++){
            if(mp[target-nums[i]]>=1) {
                ans.push_back(i);
                need = target- nums[i];
                break;
            }
            mp[nums[i]]++;
        }

        for(int i = 0; i<nums.size(); i++){
            if(nums[i]==need && i != ans.back()){
                ans.push_back(i);
                break;
            }
        }

        sort(ans.begin(), ans.end());

        return ans;

    }
};
