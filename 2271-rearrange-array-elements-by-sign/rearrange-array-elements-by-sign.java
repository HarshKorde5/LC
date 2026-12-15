class Solution {
    public int[] rearrangeArray(int[] nums) {
        int size = nums.length;

        int[] res = new int[size];

        int p = 0, n = 1;

        for(int i = 0; i < size; i++){
            if(nums[i] > 0){
                res[p] = nums[i];
                p += 2;
            }else{
                res[n] = nums[i];
                n += 2;
            }
        }

        return res;
    }
}