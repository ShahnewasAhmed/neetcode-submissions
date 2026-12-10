class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, int>mp;
        bool yes = 0;
        for(auto ele: nums){
            if(mp[ele]==1) {
                yes = 1;
                break;
            } 
            mp[ele]++;
        }
        if(yes) return true;
        else return false;
    }
};