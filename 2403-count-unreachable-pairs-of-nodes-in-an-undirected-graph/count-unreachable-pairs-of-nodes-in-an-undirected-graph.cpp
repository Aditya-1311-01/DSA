class Solution {
public:
    vector<int>parent;
    vector<int>rank;

    int find(int x){
        if(parent[x]==x)
        return x;

        return parent[x]=find(parent[x]);
    }

    void Union(int x,int y){
        int parent_x=find(x);
        int parent_y=find(y);

        if(parent_x==parent_y){
            return;
        }

        if(rank[parent_x]>rank[parent_y]){
            parent[parent_y]=parent_x;
        }
        else if(rank[parent_x]<rank[parent_y]){
            parent[parent_x]=parent_y;
        }
        else{
            parent[parent_x]=parent_y;
            rank[parent_y]+=1;
        }
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        rank.assign(n,0);

        for(int i=0;i<n;i++){
            parent[i]=i;
        }

        for(auto &vec:edges){
            Union(vec[0],vec[1]);
        }

        unordered_map<int,int>mp;

        for(int i=0;i<n;i++){
            int papaji=find(i);

            mp[papaji]++;
        }

        long long result=0;
        long long remainingnode=n;
        for(auto &it:mp){
            long long size=it.second;

            result+=(size)*(remainingnode-size);

            remainingnode-=size;
        }

        return result;
        
    }
};