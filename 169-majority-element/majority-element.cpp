class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count=0;
        int target;
        for(int i=0;i<nums.size();i++){
            if(count==0){
                target=nums[i];
            }
            if(nums[i]==target){
                count++;
            }
            else{
                count--;
            }
        }
            return target;
   }
};