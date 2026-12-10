class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> arr;
        int n = nums.size();
        for(int i=0;i<n;i++){
            arr.push_back({nums[i],i});
        }
        sort(arr.begin(),arr.end());
        int i=0;
        int l=n-1;
        while(i<l){
            int sum=arr[i].first+arr[l].first;
            if(sum==target){
                return {arr[i].second,arr[l].second};
            }
            else if(sum<target){
                i++;
            }
            else {
                l--;
            }
    } return {};
    

}
};