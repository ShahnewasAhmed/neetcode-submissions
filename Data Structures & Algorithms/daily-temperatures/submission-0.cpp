class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>>st;
        int n = temperatures.size();
        vector<int> ans(n,0);
        for(int i = 0; i<n; i++){
                while(!st.empty() && st.top().first<temperatures[i]){
                auto node = st.top();
                    st.pop();
                    ans[node.second] = i-node.second;
                }
                st.push({temperatures[i], i});
            
        }
        return ans;
    }
};
