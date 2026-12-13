class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>>sample;
        for(int i = 0; i<position.size(); i++){
            sample.push_back({position[i], speed[i]});
        }
        sort(sample.rbegin(), sample.rend());
        stack<double>st;
        for(auto ele: sample){
            double temp = (double)(target-ele.first)/ele.second;
            if(!st.empty() && st.top()>=temp){
                continue;
            }
            else st.push(temp);
        }
        return st.size();
    }
};
