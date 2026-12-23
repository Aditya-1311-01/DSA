class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long ans = 0;

        vector<int>last(26,-1);

        for(int i=0;i<n;i++){
            int ch=s[i]-'a';


            int leftstart=i-last[ch];
            int rightend=n-i;

            ans+= 1LL*leftstart*rightend;

            last[ch]=i;
        }

        return ans;
    }
};