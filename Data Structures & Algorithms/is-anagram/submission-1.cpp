class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int>mp1;
        map<char, int>mp2;
        for(auto ele: s){
            mp1[ele]++;
        }
        for(auto ele:t){
            mp2[ele]++;
        }
        for(auto ele: t){
            if(mp1[ele]!=mp2[ele]) return false;
        }
        for(auto ele: s){
            if(mp1[ele]!=mp2[ele]) return false;
        }
        return true;
    }
};
