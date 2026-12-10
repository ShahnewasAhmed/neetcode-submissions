class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int x = 1;
        int mx = 1;

        if(nums.empty()) return 0;
        for(int i = 1; i<nums.size(); i++){
            if(nums[i]-nums[i-1]==1) x++;
            else if(nums[i]-nums[i-1]==0) continue;
            else {
                mx = max(mx, x);
                x = 1;
            }
        }
        mx = max(mx, x);
                x = 1;
        return mx;
    }
};
