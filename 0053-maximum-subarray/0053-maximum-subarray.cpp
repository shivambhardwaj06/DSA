class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int MaxSum = INT_MIN;
        int sum = 0;
        for(int i=0;i<n;i++){
            sum += nums[i];
            MaxSum = max(sum,MaxSum);
            if(sum<0){
                sum = 0;
            }
        }
        return MaxSum;

    }
};