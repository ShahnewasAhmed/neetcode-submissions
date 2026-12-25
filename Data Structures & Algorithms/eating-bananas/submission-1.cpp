class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        long long l = 1, r = 1e18;
        long long ans = 0;
        while(l<=r){
            long long mid = (l+r)/2;
            long long temp = 0;
            for(int i = 0; i<piles.size(); i++){
                temp+=ceil(piles[i]*1.0/mid);
                if(temp>h) break;
            }
            if(temp>h){
                l = mid+1;
            }
            else {
                ans = mid;
                r = mid-1;
            }
        }
        return ans;
    }
};
