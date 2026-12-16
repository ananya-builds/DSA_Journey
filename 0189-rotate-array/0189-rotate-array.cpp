class Solution {
public:
    void reverse(vector<int>& nums, int a, int b){
        if (a<0 || b>=(int)nums.size() || a>=b)
        return;
        int temp;
        while (a<b){
            temp = nums[a];
            nums[a] = nums[b];
            nums[b] = temp;
            a++;
            b--;
        }
    }
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        if (n <= 1) {
            return;
        }
        k %= n;
        if (k == 0) {
            return;
        }
        int d = n-k-1;
        reverse(nums,0,d);
        reverse(nums,d+1,n-1);
        reverse(nums,0,n-1);
    }
};