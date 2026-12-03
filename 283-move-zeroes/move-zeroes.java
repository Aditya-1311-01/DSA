class Solution {
    public void moveZeroes(int[] nums) {
        int n = nums.length;
        int i=0;
        int j=0;
        // 0  ->j-1 -> non zero
        //j -> i-1 -> zero
        // i -> n  -> mix 

        while(i<n){
            if(nums[i]==0){
                i++;
            }
            else{
                int temp=nums[j];
                nums[j]=nums[i];
                nums[i]=temp;
                i++;
                j++;
            }
        }
    }
}