class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int>ans;
        map<int, int>mp;
        for(int i = 0; i<numbers.size(); i++){
            if(mp[target-numbers[i]]==1) {
                ans.push_back(i+1);
                break;
            }
            mp[numbers[i]]++;
        }
        for(int i = 0; i<numbers.size(); i++){
            if(numbers[i]==target-numbers[ans.back()-1]) {
                ans.push_back(i+1);
                break;
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
