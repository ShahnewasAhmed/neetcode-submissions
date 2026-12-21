class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int> sample;
        int n = matrix.size();
        int m = matrix[0].size();
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                sample.push_back(matrix[i][j]);
            }
        }
        int l = 0, r = (n*m)-1;
        bool find = false;
        while(l<=r){
            int mid = (l+r)/2;
            if(sample[mid]==target){
                find = true;
                break;
            }
            if(sample[mid]<target){
                l = mid+1;
            }
            if(sample[mid]>target){
                r = mid-1;
            }
        }
        return find;
    }
};
