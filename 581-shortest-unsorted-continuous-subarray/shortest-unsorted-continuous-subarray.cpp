class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());
        int n = nums.size();
        int l =0;
        int r = n-1;
        while(l<n && nums[l]==sorted[l]){
            l++;
        }
        if (l==n) return 0;
        while(r>=0 && nums[r]==sorted[r]){
            r--;
        }
        return r-l+1;
        
    }
};