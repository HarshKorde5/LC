class Solution {
public:
    void merge(vector<int>& A, int m, vector<int>& B, int n) {
        int i = m-1,j = n-1, k = m+n-1;

        while(j >= 0){
            if(i >= 0 && A[i] >= B[j]){
                A[k] = A[i];
                i--;
            }else{
                A[k] = B[j];
                j--;
            }
            k--;
        }
    }
};