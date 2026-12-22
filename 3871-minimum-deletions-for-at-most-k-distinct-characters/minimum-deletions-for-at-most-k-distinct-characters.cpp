class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>count(26,0);
        for(char ch:s){
            count[ch-'a']++;
        }

       int unique=0;
       for(int i=0;i<26;i++){
        if(count[i]>0){
            unique++;
        }
       }

       int d=unique-k;
       if(d<=0)
       return 0;

        int ans=0;
       sort(count.begin(),count.end());
       int index=0;
       while(d){
        if(count[index]>0){
            ans+=count[index];
            d--;
        }
        index++;
       }
       return ans;
       

       
        
    }
};