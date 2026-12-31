#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int idx=-1;
        for (int i=0; i<nums.size(); i++){
            if (nums[i]==0){
                idx=i;
                break;
            }
        }
        if(idx!=-1){
            for (int i=idx+1; i<nums.size(); i++){
                if (nums[i]!=0){
                    swap(nums[idx],nums[i]);
                    idx++;
                }
            }
        }
    }
};