class Solution {
public:
    vector<int>parent;
    vector<int>rank;

    int find(int x,vector<int>&parent){
        if(parent[x]==x)
        return x;

        return parent[x]=find(parent[x],parent); //wapas aate time hai
    }
    void Union(int x,int y,vector<int>&parent,vector<int>&rank){
        int x_parent=find(x,parent);
        int y_parent=find(y,parent);

        if(x_parent==y_parent){
            return;
        }

        if(rank[x_parent]>rank[y_parent]){
            parent[y_parent]=x_parent;
        }
        else if(rank[x_parent]<rank[y_parent]){
            parent[x_parent]=y_parent;
        }
        else{
            parent[x_parent]=y_parent;
            rank[y_parent]+=1;
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        parent.resize(n);
        rank.assign(n,0);

        for(int i=0;i<n;i++){
            parent[i]=i;
        }

         for (auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];

            Union(u, v, parent, rank);
        }

        
        return find(source, parent) == find(destination, parent);

    
        
    }
};