class Solution {
public:
int findsum(vector<int>& nums, int n){
    int subarray =1;
    int sum=0;
    for(int i=0;i<nums.size();i++){
        if (sum+nums[i]>n){
            subarray++;
            sum = nums[i];
        }
        else{
            sum +=nums[i];
        }
    }
    return subarray;
}
    int splitArray(vector<int>& nums, int k) {
        int low =*max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(),0);
        while (low<=high){
            int mid = (low+high)/2;
             int ans = findsum(nums, mid);
             if (ans <=k){
                high  = mid -1;
             }
             else {
                low = mid +1;
             }
        
        }
        return low;
    }
};