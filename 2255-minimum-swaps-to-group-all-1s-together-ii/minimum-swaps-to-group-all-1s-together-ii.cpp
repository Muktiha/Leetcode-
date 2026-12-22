class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int ones =0;
        for (int i=0;i<nums.size();i++){
            if (nums[i]==1){
                ones++;
            }
        }
        int zero =0;
        for (int i=0;i<ones;i++){
            if (nums[i]==0){
                zero++;
            }
        }
        int mini = zero;
        for (int i=1;i<nums.size();i++){
            if (nums[i-1]==0){
                zero--;
            }
            if (nums[(i+ones-1)%nums.size()]==0){
                zero++;
            }
            mini = min(mini, zero);
        }
        return mini;
    }
};