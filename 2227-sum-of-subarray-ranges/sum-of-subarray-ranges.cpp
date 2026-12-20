class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        
        long long ans=0;

        for(int i=0;i<n-1;i++){
            int s=nums[i];
            int l=nums[i];
            for(int j=i+1;j<n;j++){
                s=min(s,nums[j]);
                l=max(l,nums[j]);

                ans+=(l-s);
            }
        }

        return ans;
        
    }
};