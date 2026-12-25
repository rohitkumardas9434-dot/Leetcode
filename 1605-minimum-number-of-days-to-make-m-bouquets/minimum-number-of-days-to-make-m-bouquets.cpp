bool possible(vector<int>& bloomDay,int day,int m, int k){
    int cnt=0;
    int sum=0;
    for(int i=0;i<bloomDay.size();i++){
       if(day>=bloomDay[i]){
            cnt++;
       }
       else{
        sum+=cnt/k;
        cnt=0;
       }
    }
    sum+=cnt/k;
    return sum>=m;
}
class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n=bloomDay.size();
        long long val=1LL*m*k;
        if(val>n){
            return -1;
        }
        int maxi=INT_MIN,mini=INT_MAX;
        for(int i=0;i<n;i++){
            mini=min(mini,bloomDay[i]);
            maxi=max(maxi,bloomDay[i]);
        }
        int low=mini,high=maxi;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(possible(bloomDay,mid,m,k)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};