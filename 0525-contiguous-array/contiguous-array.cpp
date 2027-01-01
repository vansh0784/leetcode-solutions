class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        // here we will treat 0 as -1;
        int n = nums.size();
        int sum = 0, length= 0;
        unordered_map<int, int>mpp;
        mpp[0]=-1;
        for(int i=0; i<n; i++){
            sum += nums[i]==0?-1:1;
            if(mpp.count(sum)){
                length=max(length, i-mpp[sum]);
            } else mpp[sum]=i;
        }
        return length;
    }
};