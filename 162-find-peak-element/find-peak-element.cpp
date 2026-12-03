class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n=nums.size();
        int start=0,end=n-1;
        int ans=-1;

        while(start<=end){
            int mid=start+(end-start)/2;

            if(mid == n - 1 || nums[mid]>=nums[mid+1]){
                ans=mid;
                end=mid-1;
            }
            else{ 
                start=mid+1;
            }
        }
        return ans;
    }
};