class Solution {
public:
    void sortColors(vector<int>& nums) {
        int count0 = 0 ; 
        int count1 = 0 ; 
        int count2 = 0 ; 
        int i ;
        for(i = 0 ; i < nums.size() ; i++){
            if(nums[i]==0){
                count0++;
            }
            else if(nums[i]==1){
                count1++;
            }
            else{
                count2++;
            }
        }
        i = 0 ;
        while(i<count0){
            nums[i]= 0 ;
            i++;
        }
           while(i< count0 +count1){
            nums[i]= 1 ;
            i++;
        }
           while(i<count0 + count1 + count2){
            nums[i]= 2 ;
            i++;
        }

    }
};