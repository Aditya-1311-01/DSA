class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int m=s.size();
        int n=words.size();
        string temp="";
        int count=0;
        for(int i=0;i<n;i++){
            if(count<s.size()){
                temp+=words[i];
                count+=(words[i].size());
            }
            else{
                break;
            }
        }

        if(temp==s)
        return true;
        else
        return false;
    }
};