class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int idx = -1;
        for (int i=0; i<nums.size(); i++){
            if (nums[i]!=0){
                idx++;
                nums[idx]=nums[i];
            }
        }
        while(idx+1!=nums.size()){
            idx++;
            nums[idx]=0;
        }
    }
};