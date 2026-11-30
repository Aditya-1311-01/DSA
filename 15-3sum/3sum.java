
import java.util.*;

class Solution {
    public List<List<Integer>> threeSum(int[] nums) {

        List<List<Integer>> result = new ArrayList<>();

        Arrays.sort(nums);

        int n = nums.length;

        for (int i = 0; i < n - 2; i++) {

            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            int j = i + 1;
            int k = n - 1;

            while (j < k) {

                long sum = (long) nums[i] + nums[j] + nums[k];
                ArrayList<Integer> temp=new ArrayList<>();


                if (sum == 0) {

                    temp.add(nums[i]);
                    temp.add(nums[j]);
                    temp.add(nums[k]);
                    result.add(temp);

                    j++;
                    k--;

                    // Skip duplicate values
                    while (j < k && nums[j] == nums[j - 1]) {
                        j++;
                    }

                    while (j < k && nums[k] == nums[k + 1]) {
                        k--;
                    }
                }

                else if (sum > 0) {
                    k--;
                }

                else {
                    j++;
                }
            }
        }

        return result;
    }
}
