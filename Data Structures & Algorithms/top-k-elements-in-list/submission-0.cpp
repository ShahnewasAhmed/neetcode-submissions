class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int>mp;
        for(int i = 0; i<nums.size(); i++){
            mp[nums[i]]++;
        }
        vector<pair<int,int>>vec;
        for(auto [k,v]:mp){
            vec.push_back({v,k});
        }
        sort(vec.rbegin(), vec.rend());
        vector<int> ans;
        for(int i =0; i<k; i++){
            ans.push_back(vec[i].second);
        }
        return ans;
    }
};
