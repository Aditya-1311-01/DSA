
import java.util.HashMap;

class Solution {
    public int[] twoSum(int[] nums, int target) {
        int n=nums.length;
        int sum=0;
        int[] arr= new int[2];

        HashMap<Integer,Integer> map=new HashMap<>();

        for(int i=0;i<n;i++){
            int rem=target-nums[i];

            if(map.containsKey(rem)){
                arr[0]=i;
                arr[1]=map.get(rem);
            }

            map.put(nums[i],i);
        }

        return arr;
    }
}
