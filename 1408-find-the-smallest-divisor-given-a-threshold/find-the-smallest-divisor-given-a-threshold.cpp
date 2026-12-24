int maxi(vector<int> &nums){
    int m=1;
    for(int i=0;i<nums.size();i++){
        if(nums[i]>=m){
            m=nums[i];
        }
    }
    return m;
}
int sumofD(vector<int> &nums,int div){
    int sum=0;
    int n=nums.size();
    for(int i=0;i<n;i++){
        sum=sum+ceil((double)(nums[i])/(double)(div));
    }
    return sum;
}
class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1, high=maxi(nums);
        while(low<=high){
            int mid=low+(high-low)/2;
            if(sumofD(nums,mid)<=threshold){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};