int NoOfDays(vector<int>& weights,int cap){
    int load=0, days=1;
    for(int i=0;i<weights.size();i++){
        if(load+weights[i]>cap){
            days++;
            load=weights[i];
        }
        else{
            load+=weights[i];
        }
    }
    return days;
}
class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int maxi=INT_MIN;
        int sum=0;
        for(int i=0;i<weights.size();i++){
            maxi=max(maxi,weights[i]);
            sum+=weights[i];
        }
        int low=maxi,high=sum;
        while(low<=high){
            int mid=low+(high-low)/2;
            int D=NoOfDays(weights,mid);
            if(D<=days){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};