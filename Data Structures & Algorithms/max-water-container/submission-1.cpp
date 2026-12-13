class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int i = 0, j = n-1;
        int Max = 0;
        Max = max(Max, (j-i)*min(heights[i], heights[j]));
        while(i<j){
            if(heights[i]<heights[j]) i++;
            else j--;
            Max = max(Max, (j-i)*min(heights[i], heights[j]));
        }
        return Max;
    }
};
