class Solution {
    public int maxSubArray(int[] nums) {
        int n=nums.length;
        int sum=Integer.MIN_VALUE;
        int currsum=0;

        for(int i=0;i<n;i++){
            currsum+=nums[i];
            if(currsum>sum){
                sum=currsum;
            }

            if(currsum<0){
                currsum=0;
            }
        }

        return sum;


        
    }
}