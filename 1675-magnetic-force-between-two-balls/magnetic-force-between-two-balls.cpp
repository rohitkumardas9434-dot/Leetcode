class Solution {
public:
 bool canWePlace(vector<int> &arr,int dist, int k){
      int cntcows=1, last=arr[0];
      for(int i=1;i<arr.size();i++){
          if((arr[i]-last)>=dist){
              cntcows++;
              last=arr[i];
          }
      }
      if(cntcows>=k){
          return true;
      }
      else return false;
  }
    int maxDistance(vector<int>& arr, int k) {
         int n=arr.size();
        // code here
        sort(arr.begin(),arr.end());
        int low=1,high=arr[n-1]-arr[0];
        while(low<=high){
            int mid=low+(high-low)/2;
            if(canWePlace(arr,mid,k)){
                low=mid+1;
            }
            else{
            high=mid-1;
            }
        }
        return high;
    }
};