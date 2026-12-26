class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>map;
        for(auto &bulb:bulbs){
            map[bulb]++;
        }

        vector<int>ans;
        for(auto &it:map){
            if(it.second%2!=0){
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(),ans.end());

        return ans;
        
    }
};