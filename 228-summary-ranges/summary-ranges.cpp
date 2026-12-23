class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
       int  i =0;
        int n= nums.size();
        vector<string>ans;
        while(i<n){
            int start = nums[i];

        
        while(i+1<n && (long long)nums[i+1]==(long long)nums[i]+1){
            i++;
        }
        if(nums[i]==start ){
            ans.push_back(to_string(start));
        }
        else {
            ans.push_back(to_string(start)+"->"+to_string(nums[i]));
        }
            i++;

        
        }
        return ans;
        
    }
};