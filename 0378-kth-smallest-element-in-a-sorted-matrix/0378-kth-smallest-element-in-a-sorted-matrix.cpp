#include<queue>
class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();
        int l = matrix[0][0];
        int h = matrix[n-1][n-1];
        while(l<h){
            int mid = l + (h-l)/2;
            int cnt = 0;
            int row = n-1;
            int column = 0;
            while(row >= 0 && column <n){
                if(matrix[row][column] <= mid){
                    cnt += row + 1;
                    column++;
                }else{
                    row--;
                }
            }
            if(cnt<k){
                l = mid + 1;
            }else{
                h = mid;
            }
        }
        return l;
        
    }
};