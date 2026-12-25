int maxi(vector<int>&piles){
    int m=INT_MIN;
    for(int i=0;i<piles.size();i++){
        if(piles[i]>m){
            m=piles[i];
        }
    }
    return m;
}
long long caltime(vector<int>&piles,int x){
    long long total=0;
    int n=piles.size();
    for(int i=0;i<n;i++){
        total+=(piles[i]+x-1)/x;
    }
    return total;
}
class Solution {

public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1,high=maxi(piles);
        while(low<=high){
            int mid=low+(high-low)/2;
            long long totalhrs=caltime(piles,mid);
            if(totalhrs<=h){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};