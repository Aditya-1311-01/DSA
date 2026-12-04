class Solution {
    public boolean caneat(int[] arr,int h,int maxeat){
        int n=arr.length;
        long hour=0;
        for(int i=0;i<n;i++){
            if(arr[i]<=maxeat){
                hour+=1;
            }
            else{
                hour+=(arr[i]/maxeat);
                if(arr[i]%maxeat!=0){
                    hour+=1;
                }
            }
        }

        return hour<=h;

    }
    public int minEatingSpeed(int[] piles, int h) {
        int n=piles.length;
        int start=1;
        int maxi=-1;
        for(int i=0;i<n;i++){
            if(piles[i]>maxi){
                maxi=piles[i];
            }
        }

        int ans=0;

        int end=maxi;
        while(start<=end){
            int mid=start+(end-start)/2;

            if(caneat(piles,h,mid)){
                ans=mid;
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }

        return ans;
        
    }
}