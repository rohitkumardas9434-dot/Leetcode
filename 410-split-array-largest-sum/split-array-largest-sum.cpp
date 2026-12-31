int mini(vector<int>& nums){
    int m=1;
    for(int i=0;i<nums.size();i++){
        m=min(m,nums[i]);
    }
   return m; 
}
int sum(vector<int>& nums){
    int sum=0;
    for(int i=0;i<nums.size();i++){
        sum+=nums[i];
    }
    return sum;
}
bool isPossible(vector<int>& nums,int mid, int k){
    int st=1,pages=0;
    for(int i=0;i<nums.size();i++){
          if(nums[i]>mid){
            return false;
          }
          if(pages+nums[i]>mid){
            st++;
            pages=nums[i];
          }
          else{
            pages+=nums[i];
          }
    }
    if(st>k){
        return false;
    }
    else{
        return true;
    }
}
class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int low=mini(nums),high=sum(nums);
        while(low<=high){
            int mid=low+(high-low)/2;
            if(isPossible(nums,mid,k)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};