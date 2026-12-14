class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        long long ans = 0;
        stack<int> st;
        while(!digits.empty()){
            long long a = digits.back();
            digits.pop_back();
            st.push(a);
            int sz = st.size();
            for(int i = 0; i<sz-1; i++){
                a*=10;
            }
            ans+=a;
        }
        ans++;
        vector<int>temp;
        while(ans!=0){
            long long b = ans%10;
            temp.push_back(b);
            ans/=10;
        }
        reverse(temp.begin(), temp.end());
        return temp;
    }
};
