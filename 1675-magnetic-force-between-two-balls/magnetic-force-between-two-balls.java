class Solution {
    public boolean canplace(int[] arr,int m,int maxforce){
        int n=arr.length;
        int ball=1;
        int lastindex=arr[0];
        for(int i=1;i<n;i++){
            if(arr[i]-lastindex>=maxforce){
                ball+=1;
                lastindex=arr[i];
            }
        }

        if(ball>=m)
        return true;
        else
        return false;
    }
    public int maxDistance(int[] position, int m) {
        Arrays.sort(position);
        int n=position.length;
        int start=1;
        int end=position[n-1]-position[0];
        int ans=-1;

        while(start<=end){
            int mid=start+(end-start)/2;

            if(canplace(position,m,mid)){
                ans=mid;
                start=mid+1;
            }
            else{
                end=mid-1;
            }
        }

        return ans;
        
    }
}