class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> prefix_sum(n+1, 0);
        unordered_map<int, int> mpp;
        prefix_sum[0]=0;
        mpp[0]=1;
        int answer = 0;
        for(int i=0; i<n; i++){
            int current_prefix_sum = prefix_sum[i]+nums[i];
            if(mpp.find(current_prefix_sum - k)!=mpp.end()){
                answer+= mpp[current_prefix_sum-k];
            }
            prefix_sum[i+1] = current_prefix_sum;
            mpp[current_prefix_sum]++;
        }
        return answer;
    }
};