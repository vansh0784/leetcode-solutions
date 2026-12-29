class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n = nums.size();
        vector<int>prefix_sum(n);
        for(int i=0; i<n; i++){
            prefix_sum[i]=nums[i];
            if(i>0){
                prefix_sum[i]=prefix_sum[i-1]+nums[i];
            }
        }
        return prefix_sum;
    }
};