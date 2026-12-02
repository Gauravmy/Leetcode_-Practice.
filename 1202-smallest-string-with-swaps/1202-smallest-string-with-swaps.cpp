class DSU{
    public:
    vector<int>parent;
    vector<int>rank;
    DSU(int n){
        parent.resize(n);
        rank.assign(n,0);
        for(int i=0;i<n;i++) parent[i]=i;
    }
    int findUPar(int node){
        if(node==parent[node]) return node;
        return parent[node]=findUPar(parent[node]);
    }
    void unionByRank(int u,int v){
        int ulp_u=findUPar(u);
        int ulp_v=findUPar(v);
        if(ulp_u==ulp_v) return;
        if(rank[ulp_u]<rank[ulp_v]) parent[ulp_u]=ulp_v;
        else if(rank[ulp_u]>rank[ulp_v]) parent[ulp_v]=ulp_u;
        else{
            parent[ulp_u]=ulp_v;
            rank[ulp_v]++;
        }
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        DSU dsu(n);
        for(auto it:pairs) dsu.unionByRank(it[0],it[1]);
        unordered_map<int,priority_queue<char,vector<char>,greater<char>>>mpp;
        for(int i=0;i<n;i++) mpp[dsu.findUPar(i)].push(s[i]);
        string ans;
        ans.resize(n);
        for(int i=0;i<n;i++){
           auto it=mpp[dsu.findUPar(i)].top();
           mpp[dsu.findUPar(i)].pop();
           ans[i]=it;
        }
        return ans;
    }
};