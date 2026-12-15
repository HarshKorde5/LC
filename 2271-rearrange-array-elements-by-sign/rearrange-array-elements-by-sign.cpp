class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> positive;
        vector<int> negative;

        for(int x : nums){
            if(x < 0){
                negative.push_back(x);
            }else{
                positive.push_back(x);
            }
        }

        bool flag = true;
        int p = 0, n = 0, i = 0;

        for(i = 0; i < nums.size(); i++){
            if(p >= positive.size() || n >= negative.size()) break;

            nums[i] = (flag) ? positive[p++] : negative[n++];
            flag = !flag;
        }

        while(p < positive.size()){
            nums[i++] = positive[p++];
        }


        while(n < negative.size()){
            nums[i++] = negative[n++];
        }

        return nums;
    }
};